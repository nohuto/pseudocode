/*
 * XREFs of ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AAEIPAUHWND__@@@Z @ 0x100D9143
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640 (-InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@1.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CKeyboardOcclusionMitigation::_FindDisplacedWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  unsigned int result; // eax
  HWND *v3; // edx

  result = *((_DWORD *)this + 16);
  if ( result )
  {
    v3 = (HWND *)(*((_DWORD *)this + 15) + 104 * result);
    while ( 1 )
    {
      v3 -= 26;
      --result;
      if ( *v3 == a2 )
        break;
      if ( !result )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    --result;
  }
  return result;
}
