/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x103DAB6C
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103DA116 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Micr_ea_103DA116.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103DA353 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Micr_ea_103DA353.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareSortKeys@@YGHPBEK0K@Z @ 0x103E19D2 (-CompareSortKeys@@YGHPBEK0K@Z.c)
 */

int __thiscall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  int v4; // edi
  const unsigned __int8 *v6; // [esp+0h] [ebp-1Ch]
  unsigned int v7; // [esp+4h] [ebp-18h]
  int v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  unsigned __int8 *Buf2; // [esp+14h] [ebp-8h] BYREF
  unsigned int v11; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, int *, int *))(*(_DWORD *)*a2 + 24))(
         *(_DWORD *)(*(_DWORD *)*a2 + 24),
         *a2,
         &v8,
         &v9) >= 0
    && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int8 **, unsigned int *))(*(_DWORD *)*a3 + 24))(
         *(_DWORD *)(*(_DWORD *)*a3 + 24),
         *a3,
         &Buf2,
         &v11) >= 0 )
  {
    return (2 * (*this == 1) - 1) * CompareSortKeys(Buf2, v11, v6, v7);
  }
  return v4;
}
