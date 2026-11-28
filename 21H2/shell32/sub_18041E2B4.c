/*
 * XREFs of sub_18041E2B4 @ 0x18041E2B4
 * Callers:
 *     sub_18041E380 @ 0x18041E380 (sub_18041E380.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041F850 @ 0x18041F850 (sub_18041F850.c)
 */

__int64 __fastcall sub_18041E2B4(__int64 a1, __int64 a2, HLOCAL a3)
{
  char *v3; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  v3 = (char *)(a1 + 8);
  v5 = -2147023649;
  if ( !*(_WORD *)(a1 + 8) )
  {
    hMem = 0LL;
    if ( a3 || (v6 = sub_18041F850(a1, &hMem), a3 = hMem, v5 = v6, v6 >= 0) )
    {
      v7 = sub_180093F10(v3, 260LL, (const char *)L"Global\\%s_%s", a2, a3);
      a3 = hMem;
      v5 = v7;
    }
    LocalFree(a3);
  }
  return v5;
}
