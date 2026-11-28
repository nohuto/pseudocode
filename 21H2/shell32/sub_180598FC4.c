/*
 * XREFs of sub_180598FC4 @ 0x180598FC4
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180599170 @ 0x180599170 (sub_180599170.c)
 */

char __fastcall sub_180598FC4(HMENU hmenu, HWND hWnd)
{
  UINT i; // edi
  signed int v5; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  for ( i = 0; ; ++i )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, i, 1, &mii) )
      break;
    v5 = sub_1800B4744();
    if ( v5 >= 0 )
      goto LABEL_5;
LABEL_8:
    if ( v5 < 0 )
      return 1;
  }
  v5 = 0;
LABEL_5:
  if ( (mii.fType & 0x100) == 0 || mii.dwItemData && sub_180599170(hWnd) )
    goto LABEL_8;
  return 0;
}
