/*
 * XREFs of ?OnItemMoved@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43720
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CDefView::OnItemMoved(CDefView *this, struct IItem *a2)
{
  LPARAM _0; // [esp+0h] [ebp-4h]

  ATL::AtlComPtrAssign((_DWORD *)this + 173, (int)a2);
  PostMessageW(*((HWND *)this + 45), 0x4B3u, 0LL, _0);
  return 0;
}
