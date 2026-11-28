/*
 * XREFs of sub_18007FD64 @ 0x18007FD64
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 * Callees:
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020CFA0 @ 0x18020CFA0 (sub_18020CFA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007FD64(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0;
  if ( !(unsigned __int8)sub_18007FDBC() )
    return 2147943568LL;
  v11 = 0LL;
  v7 = sub_18020CFA0(a1, &v11);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 40LL))(v11, a2);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 168LL))(v11, a3);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 51LL;
    }
    else
    {
      v9 = 50LL;
    }
    sub_1800D1940(
      retaddr,
      v9,
      "onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
      (unsigned int)v8);
  }
LABEL_10:
  v10 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
