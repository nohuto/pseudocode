/*
 * XREFs of sub_18034E640 @ 0x18034E640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034E640(__int64 a1, _DWORD *a2)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 3;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, const wchar_t *, int *))(**(_QWORD **)(a1 + 48) + 40LL))(
         *(_QWORD *)(a1 + 48),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
         L"TaskbarCapacity",
         &v4) >= 0 )
    *a2 = v4;
  return 0LL;
}
