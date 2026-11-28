/*
 * XREFs of ?_PostSelectionChangedMessage@CDefView@@AAEXI@Z @ 0x699684D7
 * Callers:
 *     ?OnItemStateChanged@CDefView@@UAGJW4LC_ITEM_FLAGS@@0@Z @ 0x699683D0 (-OnItemStateChanged@CDefView@@UAGJW4LC_ITEM_FLAGS@@0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDefView::_PostSelectionChangedMessage(CDefView *this, unsigned int a2)
{
  int v2; // edx
  HWND v3; // [esp-10h] [ebp-14h]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v2 = *((_DWORD *)this + 113);
  if ( (v2 & 0x2000) != 0 )
  {
    *((_DWORD *)this + 130) |= a2;
  }
  else
  {
    v3 = (HWND)*((_DWORD *)this + 89);
    *((_DWORD *)this + 130) = a2;
    *((_DWORD *)this + 113) = v2 | 0x2000;
    PostMessageW(v3, 0x4A3u, 0LL, _0);
  }
}
