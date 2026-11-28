/*
 * XREFs of sub_180479D78 @ 0x180479D78
 * Callers:
 *     sub_18047B5DC @ 0x18047B5DC (sub_18047B5DC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18047AD14 @ 0x18047AD14 (sub_18047AD14.c)
 *     sub_18047B464 @ 0x18047B464 (sub_18047B464.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180479D78(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  __int64 v6; // rdx
  const WCHAR *i; // rcx
  PWSTR v8; // rax
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)a1 = off_1805EBE98;
  *(_QWORD *)(a1 + 16) = off_1805DA0C0;
  *(_BYTE *)(a1 + 76) = *(_BYTE *)(a3 + 2) & 0xF;
  *(_DWORD *)(a1 + 80) = sub_18047B464(a3);
  *(_DWORD *)(a1 + 860) = sub_18047AD14(v6);
  *(_WORD *)(a1 + 340) = 0;
  if ( a4 && *a4 )
  {
    sub_180092E30((_WORD *)(a1 + 340), 260LL, (__int64)a4);
    if ( !(unsigned int)WNetGetProviderTypeW(a1 + 340, &v10) )
      sub_180093F10((char *)(a1 + 84), 128LL, (const char *)L"Network\\Type\\%d", HIWORD(v10));
    for ( i = (const WCHAR *)(a1 + 340); ; i = v8 + 1 )
    {
      v8 = StrChrW_0(i, 0x20u);
      if ( !v8 )
        break;
      *v8 = 95;
    }
  }
  return a1;
}
