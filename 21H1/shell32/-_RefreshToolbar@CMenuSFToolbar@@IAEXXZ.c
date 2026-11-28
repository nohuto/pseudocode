/*
 * XREFs of ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70 (-_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0 (-_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_RefreshToolbar(CMenuSFToolbar *this)
{
  int WindowRect; // edi
  unsigned int v3; // eax
  unsigned int v4; // eax
  LONG v5; // eax
  int v6; // ecx
  LONG v7; // ebx
  unsigned int v8; // ecx
  int v9; // edi
  int v10; // edx
  int v11; // eax
  unsigned int v12; // eax
  int v13; // ecx
  __int16 v14; // ax
  WPARAM v15; // [esp-8h] [ebp-60h]
  WPARAM v16; // [esp-8h] [ebp-60h]
  LPARAM v17; // [esp+0h] [ebp-58h]
  LPARAM v18; // [esp+0h] [ebp-58h]
  LPARAM v19; // [esp+0h] [ebp-58h]
  LPARAM v20; // [esp+0h] [ebp-58h]
  int StackCookie; // [esp+Ch] [ebp-4Ch]
  uintptr_t StackCookie_4; // [esp+10h] [ebp-48h] BYREF
  unsigned int wParam; // [esp+14h] [ebp-44h]
  unsigned __int8 wParam_4; // [esp+18h] [ebp-40h]
  int v25; // [esp+1Ch] [ebp-3Ch]
  int v26; // [esp+24h] [ebp-34h] BYREF
  int v27; // [esp+28h] [ebp-30h]
  int v28; // [esp+2Ch] [ebp-2Ch]
  int v29; // [esp+30h] [ebp-28h]
  tagRECT Rect; // [esp+34h] [ebp-24h] BYREF
  tagRECT v31; // [esp+44h] [ebp-14h] BYREF

  StackCookie = SendMessageW((HWND)*((_DWORD *)this + 41), 0x418u, 0LL, v17);
  if ( StackCookie > 1 )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    WindowRect = GetWindowRect(*((HWND *)this + 41), &Rect);
    if ( WindowRect )
    {
      HIDWORD(v15) = &v26;
      LODWORD(v15) = 0;
      WindowRect = SendMessageW((HWND)*((_DWORD *)this + 41), 0x41Du, v15, v18);
      if ( !WindowRect )
      {
        v3 = *((_DWORD *)this + 73);
        if ( v3 != -1 )
        {
          v4 = SendMessageW((HWND)*((_DWORD *)this + 41), 0x419u, v3, v18);
          WindowRect = SendMessageW((HWND)*((_DWORD *)this + 41), 0x41Du, __PAIR64__(&v26, v4), v19);
        }
      }
    }
    CMenuSFToolbar::_RemoveChevron(this);
    if ( WindowRect && Rect.bottom - Rect.top > 0 && v29 - v27 > 0 )
    {
      v5 = (Rect.bottom - Rect.top) / (v29 - v27);
      v6 = *((_DWORD *)this + 85);
      v7 = v5;
      if ( v5 >= StackCookie || (v6 & 8) != 0 )
      {
        v8 = v6 & 0xFFFFFFFE;
      }
      else
      {
        v7 = v5 - 1;
        v8 = v6 | 1;
      }
      *((_DWORD *)this + 85) = v8;
      *((_DWORD *)this + 74) = 0;
      v9 = 0;
      do
      {
        SendMessageW(*((HWND *)this + 66), 0x417u, __PAIR64__(&StackCookie_4, v9), v18);
        v10 = v25;
        if ( v25 )
          v11 = *(_DWORD *)(v25 + 8);
        else
          v11 = 0;
        if ( v9 >= v7 )
        {
          v13 = wParam_4 & 0xF3 | 8;
          v12 = v11 | 0x480;
        }
        else
        {
          v12 = v11 & 0xFFFFFB7F;
          v13 = wParam_4 & 0xF3 | 4;
          ++*((_DWORD *)this + 74);
        }
        *(_DWORD *)(v10 + 8) = v12;
        if ( v13 != wParam_4 )
          SendMessageW(*((HWND *)this + 41), 0x411u, __PAIR64__(v13, wParam), v18);
        ++v9;
      }
      while ( v9 < StackCookie );
    }
    if ( (*((_BYTE *)this + 340) & 1) != 0 )
      CMenuSFToolbar::_AddChevron(this);
  }
  GetClientRect(*((HWND *)this + 41), &v31);
  v14 = SendMessageW((HWND)*((_DWORD *)this + 41), 0x456u, 0LL, v18);
  HIDWORD(v16) = (unsigned __int16)(LOWORD(v31.right) - 2 * v14 - LOWORD(v31.left)) | ((unsigned __int16)(LOWORD(v31.right) - 2 * v14 - LOWORD(v31.left)) << 16);
  LODWORD(v16) = 0;
  SendMessageW(*((HWND *)this + 41), 0x43Bu, v16, v20);
}
