/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D0404D
 * Callers:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03DD4 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D0404D (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YGXPAUHWND__@@KI@Z @ 0x69D03D8E (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YGXPAUHWND__@@KI@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D0404D (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 */

void __fastcall ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(HMENU a1, HWND a2)
{
  HWND v2; // ebx
  HMENU v3; // esi
  UINT v4; // edi
  signed int v5; // esi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // eax
  struct ContextMenuRenderingData *v7; // ebx
  signed int LastError; // eax
  bool v9; // sf
  size_t v10; // [esp-4h] [ebp-7Ch]
  HMENU v11; // [esp+4h] [ebp-74h]
  HWND v12; // [esp+8h] [ebp-70h]
  tagMENUITEMINFOW mii; // [esp+18h] [ebp-60h] BYREF
  UINT v16; // [esp+50h] [ebp-28h]
  int v17; // [esp+68h] [ebp-10h]
  int v18; // [esp+74h] [ebp-4h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  do
  {
    LODWORD(v10) = 48;
    memset(&mii, 0, v10);
    mii.cbSize = 48;
    mii.fMask = 422;
    if ( GetMenuItemInfoW(v3, v4, 1, &mii) )
    {
      LODWORD(v10) = 48;
      v5 = 0;
      memset(&mii.hbmpItem, 0, v10);
      mii.hbmpItem = (HBITMAP)48;
      *((_DWORD *)&mii.hbmpItem + 1) = 384;
      v16 = mii.fType & 0xFFFFFEFF;
      if ( LODWORD(mii.dwItemData) )
      {
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   mii.dwItemData,
                                   v2,
                                   (ImmersiveContextMenuHelper *)mii.wID,
                                   (HWND)HIDWORD(v10),
                                   (unsigned int)v11,
                                   (unsigned int)v12);
        v7 = ContextMenuDataForItem;
        if ( ContextMenuDataForItem )
        {
          if ( ContextMenuDataForItem == (struct ContextMenuRenderingData *)LODWORD(mii.dwItemData) )
          {
            v17 = 0;
            *((_DWORD *)&mii.hbmpItem + 1) |= 0x20u;
          }
          ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(
            mii.dwItemData,
            a2,
            (ImmersiveContextMenuHelper *)mii.wID,
            (HWND)HIDWORD(v10),
            (unsigned int)v11,
            (unsigned int)v12);
          if ( *((_DWORD *)v7 + 5) )
          {
            v18 = *((_DWORD *)v7 + 5);
            *((_DWORD *)v7 + 5) = 0;
          }
        }
        v2 = a2;
      }
      SetMenuItemInfoW(a1, v4, 1, (LPCMENUITEMINFOW)&mii.hbmpItem);
      if ( mii.hSubMenu )
        ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker((ImmersiveContextMenuHelper *)HIDWORD(v10), v11, v12);
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v5 = -2147467259;
    }
    ++v4;
    v9 = v5 < 0;
    v3 = a1;
  }
  while ( !v9 );
}
