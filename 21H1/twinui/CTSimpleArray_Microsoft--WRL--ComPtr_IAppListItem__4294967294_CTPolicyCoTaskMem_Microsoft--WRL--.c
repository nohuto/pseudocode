/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103D9EE2
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103DA116 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Micr_ea_103DA116.c)
 */

int __userpurge CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<ebx>,
        int a3)
{
  int v4; // esi
  unsigned int v5; // eax
  LPVOID *v6; // ebx
  unsigned int v9; // [esp-4h] [ebp-10h]
  void **v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > 1 )
  {
    v6 = (LPVOID *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 0;
    v4 = ULongLongToULong((int *)&v11, 4LL * (v5 >> 1), a2);
    if ( v4 >= 0 )
    {
      v4 = CTCoAllocPolicy::Realloc((int)v6, 0, v11, (_DWORD *)(a1 + 8), v9, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
          a3,
          0,
          *(_DWORD *)(a1 + 4));
        CoTaskMemFree(*v6);
        *v6 = 0;
      }
    }
  }
  return v4;
}
