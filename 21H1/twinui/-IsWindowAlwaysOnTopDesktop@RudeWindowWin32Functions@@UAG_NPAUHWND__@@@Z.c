/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3600
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EE0 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z.c)
 */

bool __stdcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, HWND hWnd)
{
  unsigned int (__stdcall *v2)(RudeWindowWin32Functions *__hidden, HWND); // edi
  char v3; // al
  bool result; // al
  int v5; // [esp+8h] [ebp-4h] BYREF

  v2 = *(unsigned int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)this + 80);
  if ( v2 == RudeWindowWin32Functions::GetExStyleFromWindow )
    v3 = RudeWindowWin32Functions::GetExStyleFromWindow(this, hWnd);
  else
    v3 = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v2)(
           *(_DWORD *)(*(_DWORD *)this + 80),
           this,
           hWnd);
  if ( (v3 & 8) == 0 )
    return 0;
  if ( !GetWindowBand(hWnd, &v5) )
    return 0;
  result = 1;
  if ( v5 != 1 )
    return 0;
  return result;
}
