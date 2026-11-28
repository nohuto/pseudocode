/*
 * XREFs of sub_180371CB0 @ 0x180371CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180372084 @ 0x180372084 (sub_180372084.c)
 *     sub_18037219C @ 0x18037219C (sub_18037219C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180371CB0(int a1, int a2, int a3, int a4, __int64 a5, IUnknown *punk, __int64 a7)
{
  int v11; // ecx
  int v12; // r8d
  int v13; // ebx
  void *v14; // rcx
  void *ppvOut; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-29h] BYREF
  int v18[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]

  IUnknown_QueryService(punk, &CLSID_IInternetHostSecurityManager, &stru_18065F890, &ppvOut);
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(v17, 0, sizeof(v17));
  v13 = sub_180372084(v11, a2, v12, a3, a4, (__int64)v18, (__int64)v17, (__int64)ppvOut, a7);
  if ( v13 >= 0 )
    v13 = sub_18037219C(a1, a3, a4, (int)v18, (__int64)v17, a5, punk);
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  sub_180055200((__int64)v17);
  sub_180055200((__int64)v18);
  return (unsigned int)v13;
}
