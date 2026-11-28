/*
 * XREFs of sub_1802B35D8 @ 0x1802B35D8
 * Callers:
 *     sub_1802B06D0 @ 0x1802B06D0 (sub_1802B06D0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B05BC @ 0x1802B05BC (sub_1802B05BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B35D8(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_DWORD *)(a1 + 100);
  v5 = 0;
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 100) = 2;
    v7 = 0LL;
    if ( (int)sub_1802B05BC((_QWORD *)a1, a2, a3, &v7) >= 0
      && (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
           v7,
           17760256LL,
           L"IsShortcut") >= 0 )
    {
      *(_DWORD *)(a1 + 100) = 1;
    }
    sub_180006170(&v7);
    v4 = *(_DWORD *)(a1 + 100);
  }
  LOBYTE(v5) = v4 == 1;
  return v5;
}
