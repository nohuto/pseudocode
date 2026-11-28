/*
 * XREFs of ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03A06
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 */

char __fastcall ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(HMENU a1, HBITMAP a2)
{
  UINT v3; // edi
  signed int v4; // esi
  signed int LastError; // eax
  bool v7; // sf
  size_t v8; // [esp-4h] [ebp-44h]
  unsigned int v9; // [esp+4h] [ebp-3Ch]
  unsigned int v10; // [esp+8h] [ebp-38h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-34h] BYREF

  mii.hbmpItem = a2;
  v3 = 0;
  do
  {
    LODWORD(v8) = 48;
    memset(&mii, 0, v8);
    mii.cbSize = 48;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(a1, v3, 1, &mii) )
    {
      v4 = 0;
      if ( (mii.fType & 0x100) != 0
        && (!LODWORD(mii.dwItemData)
         || !ImmersiveContextMenuHelper::GetContextMenuDataForItem(
               (ImmersiveContextMenuHelper *)mii.wID,
               (HWND)HIDWORD(v8),
               v9,
               v10)) )
      {
        return 0;
      }
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v4 = -2147467259;
    }
    ++v3;
  }
  while ( v4 >= 0 );
  return 1;
}
