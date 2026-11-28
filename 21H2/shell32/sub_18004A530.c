/*
 * XREFs of sub_18004A530 @ 0x18004A530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18004A530(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)(a1 + 80), a3);
  sub_180034C40((__int64 *)(a1 + 72));
  result = SHGetItemFromDataObject((IDataObject *)a3, DOGIF_ONLY_IF_ONE, &stru_18061F1E8, (void **)(a1 + 72));
  if ( result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 88));
    return (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 72) + 136LL))(
             *(_QWORD *)(a1 + 72),
             &xmmword_180620FD8,
             a1 + 88);
  }
  return result;
}
