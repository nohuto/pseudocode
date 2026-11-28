/*
 * XREFs of sub_1805977E0 @ 0x1805977E0
 * Callers:
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805977E0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // esi
  void (__fastcall ***v6)(void *, const IID *, __int64); // rbx
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  ppv[0] = 0LL;
  clsid = (CLSID)xmmword_180620FB8;
  sub_18001757C((__int64 *)ppv);
  v5 = AssocCreate(&clsid, &stru_180620E20, ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
           ppv[0],
           0LL,
           a3,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v6 = (void (__fastcall ***)(void *, const IID *, __int64))ppv[0];
      sub_180034C40((__int64 *)(a1 + 184));
      if ( v6 )
        (**v6)(v6, &stru_180620E20, a1 + 184);
    }
  }
  sub_18001757C((__int64 *)ppv);
  return (unsigned int)v5;
}
