/*
 * XREFs of sub_180322310 @ 0x180322310
 * Callers:
 *     sub_180320E20 @ 0x180320E20 (sub_180320E20.c)
 *     sub_180321380 @ 0x180321380 (sub_180321380.c)
 *     sub_180321E70 @ 0x180321E70 (sub_180321E70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180322310(IUnknown *a1, int *a2, _DWORD *a3)
{
  HRESULT v5; // esi
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  v7 = -1;
  v8 = 0;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v7, &v8);
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
