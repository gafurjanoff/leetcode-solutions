def summArray(nums: list, target: int):

    nums_dict = dict()

    for i, number in enumerate(nums):

        complement = target - number

        if complement in nums_dict:

            return [nums_dict[complement], i]
        
        nums_dict[number] = i

    return []
        
       
nums=[2,3,4,5,6,7,8]
target = 10

print(summArray(nums=nums, target=target))

           



