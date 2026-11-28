/*
 * XREFs of sub_180599A98 @ 0x180599A98
 * Callers:
 *     sub_180599608 @ 0x180599608 (sub_180599608.c)
 *     sub_180599A98 @ 0x180599A98 (sub_180599A98.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180599170 @ 0x180599170 (sub_180599170.c)
 *     sub_1805995A8 @ 0x1805995A8 (sub_1805995A8.c)
 *     sub_180599A98 @ 0x180599A98 (sub_180599A98.c)
 */

signed int __fastcall sub_180599A98(HMENU a1, HWND a2)
{
  UINT v2; // esi
  int v5; // edi
  signed int result; // eax
  HANDLE v7; // rax
  HANDLE v8; // rbx
  tagMENUITEMINFOW mii; // [rsp+28h] [rbp-59h] BYREF
  MENUITEMINFOW v10; // [rsp+78h] [rbp-9h] BYREF

  v2 = 0;
  do
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 422;
    if ( GetMenuItemInfoW(a1, v2, 1, &mii) )
    {
      v5 = 0;
    }
    else
    {
      result = sub_1800B4744();
      v5 = result;
      if ( result < 0 )
        goto LABEL_13;
    }
    memset(&v10, 0, sizeof(v10));
    v10.cbSize = 80;
    v10.fMask = 384;
    v10.fType = mii.fType & 0xFFFFFEFF;
    if ( mii.dwItemData )
    {
      v7 = sub_180599170(a2, mii.dwItemData, mii.wID);
      v8 = v7;
      if ( v7 )
      {
        if ( v7 == (HANDLE)mii.dwItemData )
        {
          v10.dwItemData = 0LL;
          v10.fMask |= 0x20u;
        }
        sub_1805995A8(a2, mii.dwItemData, mii.wID);
        if ( *((_QWORD *)v8 + 4) )
        {
          v10.hbmpItem = (HBITMAP)*((_QWORD *)v8 + 4);
          *((_QWORD *)v8 + 4) = 0LL;
        }
      }
    }
    result = SetMenuItemInfoW(a1, v2, 1, &v10);
    if ( mii.hSubMenu )
      result = sub_180599A98(mii.hSubMenu, a2);
LABEL_13:
    ++v2;
  }
  while ( v5 >= 0 );
  return result;
}
