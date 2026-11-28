/*
 * XREFs of ?ForceShow@CSplashScreenTimer@@UAGJXZ @ 0x103A7880
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AAEJXZ @ 0x103A7B62 (-_ShowImage@CSplashScreenTimer@@AAEJXZ.c)
 */

int __stdcall CSplashScreenTimer::ForceShow(CSplashScreenTimer *this)
{
  UINT_PTR v2; // [esp-Ch] [ebp-10h]
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  if ( *((_DWORD *)this + 11) )
  {
    HIDWORD(v2) = *((_DWORD *)this + 11);
    LODWORD(v2) = 1;
    SetTimer(*((HWND *)this + 7), v2, 0, v3);
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
  }
  return CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)((char *)this - 8));
}
