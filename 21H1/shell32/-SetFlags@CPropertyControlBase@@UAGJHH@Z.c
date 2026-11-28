/*
 * XREFs of ?SetFlags@CPropertyControlBase@@UAGJHH@Z @ 0x698E0720
 * Callers:
 *     ?SetFlags@CPropertyControlBase@@W3AGJHH@Z @ 0x699A87D0 (-SetFlags@CPropertyControlBase@@W3AGJHH@Z.c)
 *     ?SetFlags@CStaticPropertyControl@@UAGJHH@Z @ 0x69B2D980 (-SetFlags@CStaticPropertyControl@@UAGJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyControlBase::SetFlags(CPropertyControlBase *this, int a2, int a3)
{
  int v3; // ebx
  unsigned int v4; // esi
  __int16 v5; // bx

  v3 = *((_DWORD *)this + 12);
  v4 = a3 & a2 | v3 & ~a3;
  v5 = v4 ^ v3;
  *((_DWORD *)this + 12) = v4;
  if ( *((_DWORD *)this + 7) )
  {
    if ( (v5 & 1) != 0 )
      ShowWindow(*((HWND *)this + 7), (v4 & 1) != 0 ? 5 : 0);
    if ( (v5 & 0x6F2) != 0 )
      InvalidateRect(*((HWND *)this + 7), 0, 1);
  }
  if ( (v5 & 2) != 0 )
    (*(void (__thiscall **)(char *, unsigned int))(*((_DWORD *)this - 8) + 108))((char *)this - 32, (v4 >> 1) & 1);
  return 0;
}
