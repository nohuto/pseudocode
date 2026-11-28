/*
 * XREFs of ?SetFlags@CRatingsControl@@UAGJHH@Z @ 0x69BBA250
 * Callers:
 *     ?SetFlags@CRatingsControl@@W3AGJHH@Z @ 0x699AFDC0 (-SetFlags@CRatingsControl@@W3AGJHH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetFlags(CRatingsControl *this, int a2, int a3)
{
  int v3; // ebx
  int v4; // ecx
  char v5; // bl

  v3 = *((_DWORD *)this + 31);
  v4 = a3 & a2 | v3 & ~a3;
  v5 = v4 ^ v3;
  *((_DWORD *)this + 31) = v4;
  if ( *((_DWORD *)this + 16) )
  {
    if ( (v5 & 1) != 0 )
      ShowWindow(*((HWND *)this + 16), (v4 & 1) != 0 ? 5 : 0);
    if ( (v5 & 2) != 0 )
      InvalidateRect(*((HWND *)this + 16), 0, 1);
  }
  return 0;
}
