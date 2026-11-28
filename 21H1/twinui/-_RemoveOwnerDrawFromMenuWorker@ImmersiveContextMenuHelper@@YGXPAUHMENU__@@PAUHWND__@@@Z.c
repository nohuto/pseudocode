/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5543
 * Callers:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D52C3 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5543 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x103D4FAC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YGXPAUHWND__@@KI@Z @ 0x103D527D (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YGXPAUHWND__@@KI@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5543 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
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
  MENUITEMINFOW mii; // [esp+10h] [ebp-68h] BYREF
  int v14; // [esp+48h] [ebp-30h]
  ImmersiveContextMenuHelper *v15; // [esp+50h] [ebp-28h]
  int v16; // [esp+54h] [ebp-24h]
  struct ContextMenuRenderingData *v17; // [esp+60h] [ebp-18h]
  HMENU v18; // [esp+70h] [ebp-8h]
  HWND v19; // [esp+74h] [ebp-4h]

  v2 = a2;
  v3 = a1;
  v19 = a2;
  v4 = 0;
  v18 = a1;
  do
  {
    LODWORD(v10) = 48;
    memset(&mii.hbmpItem, 0, v10);
    mii.hbmpItem = (HBITMAP)48;
    *((_DWORD *)&mii.hbmpItem + 1) = 422;
    if ( GetMenuItemInfoW(v3, v4, 1, (LPMENUITEMINFOW)&mii.hbmpItem) )
    {
      LODWORD(v10) = 48;
      v5 = 0;
      memset(&mii, 0, v10);
      mii.cbSize = 48;
      mii.fMask = 384;
      mii.fType = v14 & 0xFFFFFEFF;
      if ( v17 )
      {
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   (int)v17,
                                   v2,
                                   v15,
                                   (HWND)HIDWORD(v10),
                                   (unsigned int)v11,
                                   (unsigned int)v12);
        v7 = ContextMenuDataForItem;
        if ( ContextMenuDataForItem )
        {
          if ( ContextMenuDataForItem == v17 )
          {
            LODWORD(mii.dwItemData) = 0;
            mii.fMask |= 0x20u;
          }
          ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(
            (int)v17,
            v19,
            v15,
            (HWND)HIDWORD(v10),
            (unsigned int)v11,
            (unsigned int)v12);
          if ( *((_DWORD *)v7 + 5) )
          {
            mii.cch = *((_DWORD *)v7 + 5);
            *((_DWORD *)v7 + 5) = 0;
          }
        }
        v2 = v19;
      }
      SetMenuItemInfoW(v18, v4, 1, &mii);
      if ( v16 )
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
    v3 = v18;
  }
  while ( !v9 );
}
