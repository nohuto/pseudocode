/*
 * XREFs of sub_1804F6BD0 @ 0x1804F6BD0
 * Callers:
 *     sub_1804D1210 @ 0x1804D1210 (sub_1804D1210.c)
 * Callees:
 *     sub_1800A8440 @ 0x1800A8440 (sub_1800A8440.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804F6BD0(__int64 a1, HWND a2, int a3, HDC a4, unsigned int a5, __int64 *a6, __int64 a7)
{
  HRESULT result; // eax
  BOOL pfEnabled; // [rsp+40h] [rbp-38h] BYREF

  KillTimer(*(HWND *)(a1 + 8), 2uLL);
  sub_1800A8440(a1 + 48, a2, a3, a4, a5, a6, a7);
  pfEnabled = 0;
  result = DwmIsCompositionEnabled(&pfEnabled);
  if ( result >= 0 )
  {
    if ( pfEnabled )
      return SetTimer(*(HWND *)(a1 + 8), 2uLL, 0x1388u, 0LL);
  }
  return result;
}
