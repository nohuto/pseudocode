/*
 * XREFs of sub_18040DB40 @ 0x18040DB40
 * Callers:
 *     sub_18040AAEC @ 0x18040AAEC (sub_18040AAEC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040D0B4 @ 0x18040D0B4 (sub_18040D0B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040DB40(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  int (__fastcall *v5)(__int64, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v4 = sub_18040D0B4(a1, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 48LL);
    sub_180018090((__int64 *)&punk);
    if ( v5(a2, &punk) >= 0 )
      v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 120));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 132);
    }
    sub_180018090((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
