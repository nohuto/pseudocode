/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UAGJPAUHFONT__@@@Z @ 0x69B2D9C0
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W3AGJPAUHFONT__@@@Z @ 0x699AD2D0 (-SetFont@CStaticPropertyControl@@W3AGJPAUHFONT__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z @ 0x698E0F20 (-SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z.c)
 */

int __stdcall CStaticPropertyControl::SetFont(HWND *this, HFONT a2)
{
  int result; // eax
  HWND v3; // ecx

  result = CPropertyControlBase::SetFont(this, a2);
  if ( result >= 0 )
  {
    v3 = this[44];
    if ( v3 )
      return (*(int (__thiscall **)(_DWORD, HWND, HFONT))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3, a2);
  }
  return result;
}
