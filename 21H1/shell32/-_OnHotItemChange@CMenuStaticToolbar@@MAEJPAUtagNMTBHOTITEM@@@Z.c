/*
 * XREFs of ?_OnHotItemChange@CMenuStaticToolbar@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE7960
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 */

int __thiscall CMenuStaticToolbar::_OnHotItemChange(CMenuStaticToolbar *this, struct tagNMTBHOTITEM *a2)
{
  struct tagNMTBHOTITEM *v2; // eax
  unsigned int v4; // esi
  LONG v5; // ebx
  LONG v6; // esi
  WPARAM v8; // [esp-8h] [ebp-40h]
  LPARAM v9; // [esp+0h] [ebp-38h]
  LPARAM v10; // [esp+0h] [ebp-38h]
  LPARAM v11; // [esp+0h] [ebp-38h]
  LPARAM v12; // [esp+0h] [ebp-38h]
  char v13[4]; // [esp+14h] [ebp-24h] BYREF
  LONG v14; // [esp+18h] [ebp-20h]
  int v15; // [esp+20h] [ebp-18h]
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF

  v2 = a2;
  if ( *((_DWORD *)this + 56) && (*(_BYTE *)(&a2->hdr.code + 1) & 6) != 0 )
  {
    v4 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, a2->hdr.code, v9);
    v5 = SendMessageW((HWND)*((_DWORD *)this + 56), 0x1409u, 0LL, v10);
    SendMessageW(*((HWND *)this + 2), 0x41Du, __PAIR64__(v13, v4), v11);
    v6 = v5;
    if ( v14 < v5 )
      v5 = v14;
    GetClientRect(*((HWND *)this + 56), &Rect);
    if ( v14 >= Rect.bottom - Rect.top + v6 )
      v5 += v15 - (Rect.bottom - Rect.top) - v6;
    if ( v5 != v6 )
    {
      HIDWORD(v8) = v5;
      LODWORD(v8) = 0;
      SendMessageW(*((HWND *)this + 56), 0x1408u, v8, v12);
    }
    v2 = a2;
  }
  return CMenuToolbarBase::_OnHotItemChange(this, v2);
}
