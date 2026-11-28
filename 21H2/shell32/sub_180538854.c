/*
 * XREFs of sub_180538854 @ 0x180538854
 * Callers:
 *     sub_180538E7C @ 0x180538E7C (sub_180538E7C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180538854(__int64 (__fastcall ***a1)(_QWORD, const IID *, IStream **), IStream **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (int)(**a1)(a1, &stru_18062E9D0, (IStream **)&v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, IStream **))(*(_QWORD *)v6 + 24LL))(v6, a2),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4 < 0) )
  {
    v4 = (**a1)(a1, &stru_1806221A0, a2);
    if ( v4 >= 0 )
    {
      v4 = IStream_Reset(*a2);
      if ( v4 < 0 || (v4 = ((__int64 (__fastcall *)(IStream *, _QWORD))(*a2)->lpVtbl->SetSize)(*a2, 0LL), v4 < 0) )
        sub_180034C40((__int64 *)a2);
    }
  }
  return (unsigned int)v4;
}
