/*
 * XREFs of sub_180507758 @ 0x180507758
 * Callers:
 *     sub_180506CEC @ 0x180506CEC (sub_180506CEC.c)
 *     sub_180507E50 @ 0x180507E50 (sub_180507E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180507758(__int64 a1)
{
  HRESULT result; // eax
  HWND v3; // rcx
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  result = DwmIsCompositionEnabled(&pfEnabled);
  if ( result >= 0 && pfEnabled )
  {
    *(_DWORD *)(a1 + 48) = 0;
    v3 = *(HWND *)(a1 + 8);
    if ( v3 )
      return InvalidateRect(v3, 0LL, 1);
  }
  else
  {
    *(_DWORD *)(a1 + 48) = 1;
  }
  return result;
}
