/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1801CD2B8
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801CE168 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801CE570 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1801CE570.c)
 * Callees:
 *     memcmp_0 @ 0x18022A79F (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  size_t v7; // r8
  unsigned int v8; // eax
  void *Buf2; // [rsp+20h] [rbp-18h] BYREF
  void *Buf1; // [rsp+28h] [rbp-10h] BYREF
  size_t Size; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, void **, size_t *))(*(_QWORD *)*a2 + 48LL))(*a2, &Buf1, &Size) >= 0
    && (*(int (__fastcall **)(_QWORD, void **, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &Buf2, &v13) >= 0 )
  {
    v6 = v13;
    v7 = v13;
    if ( (unsigned int)Size < v13 )
      v7 = (unsigned int)Size;
    v8 = memcmp_0(Buf1, Buf2, v7);
    if ( !v8 && (_DWORD)Size != v6 )
      v8 = v6 < (unsigned int)Size ? 1 : -1;
    v5 = -v8;
    if ( *a1 == 1 )
      return v8;
  }
  return v5;
}
