/*
 * XREFs of sub_1800089D0 @ 0x1800089D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800089D0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)a3 = 0LL;
  v3 = 0;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v10[0] = 0LL;
    sub_18001757C(v10);
    if ( (***(int (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 24))(*(_QWORD *)(a1 + 24), &unk_180617D30, v10) < 0 )
    {
      ppv = 0LL;
      sub_180018090(&ppv);
      v3 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &riid, &ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
               *(_QWORD *)(a1 + 24),
               ppv,
               a2,
               a3);
      sub_180018090(&ppv);
    }
    else
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10[0] + 40LL))(
             v10[0],
             *(_QWORD *)(a1 + 32),
             v7,
             a2,
             a3);
    }
    sub_18001757C(v10);
  }
  return (unsigned int)v3;
}
