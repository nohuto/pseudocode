/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@UAGJK@Z @ 0x698E73A0
 * Callers:
 *     ?SetTextColor@CPropertyControlBase@@W3AGJK@Z @ 0x699A8800 (-SetTextColor@CPropertyControlBase@@W3AGJK@Z.c)
 *     ?SetTextColor@CStaticPropertyControl@@UAGJK@Z @ 0x69B2DA00 (-SetTextColor@CStaticPropertyControl@@UAGJK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::SetTextColor(CPropertyControlBase *this, unsigned int a2)
{
  bool v3; // zf

  if ( a2 != *((_DWORD *)this + 19) )
  {
    v3 = *((_DWORD *)this + 7) == 0;
    *((_DWORD *)this + 19) = a2;
    if ( !v3 )
      InvalidateRect(*((HWND *)this + 7), 0, 1);
  }
  return 0;
}
