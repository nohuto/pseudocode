/*
 * XREFs of sub_180420D28 @ 0x180420D28
 * Callers:
 *     sub_180421AE8 @ 0x180421AE8 (sub_180421AE8.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180420D28(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-28h]
  BSTR bstrString; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  bstrString = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a1 + 56LL))(a1, &bstrString);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( bstrString[v6] );
    v5 = sub_180086AE0(v4, v3, bstrString, v6, v8, a2);
  }
  SysFreeString(bstrString);
  return (unsigned int)v5;
}
