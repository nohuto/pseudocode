/*
 * XREFs of sub_1803EA100 @ 0x1803EA100
 * Callers:
 *     sub_1803E86B0 @ 0x1803E86B0 (sub_1803E86B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18023E1C0 @ 0x18023E1C0 (sub_18023E1C0.c)
 */

__int64 __fastcall sub_1803EA100(__int64 a1, HMENU a2, unsigned __int16 a3, __int64 *a4)
{
  __int64 v4; // rbx
  int v8; // r15d
  int v9; // esi
  int MenuItemCount; // r14d
  UINT v11; // edi
  int v12; // edi
  int v13; // r15d
  UINT v14; // r15d
  const WCHAR *v15; // rcx
  __int64 v16; // rax
  int i; // [rsp+24h] [rbp-45h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF

  v4 = 0LL;
  if ( !a4 )
    return 1LL;
  v8 = -1;
  v9 = -1;
  MenuItemCount = GetMenuItemCount(a2);
  v11 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(a2, v11, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v11 >= MenuItemCount )
        goto LABEL_9;
    }
    v8 = v11;
  }
LABEL_9:
  v12 = 0;
  if ( MenuItemCount > 0 )
  {
    v13 = v8 + 1;
    for ( i = v13; ; v13 = i )
    {
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 32;
      v14 = (v13 + v12) % MenuItemCount;
      if ( GetMenuItemInfoW(a2, v14, 1024, &mii) )
      {
        if ( mii.dwItemData )
        {
          v15 = *(const WCHAR **)(mii.dwItemData + 40);
          if ( v15 )
          {
            if ( sub_18023E1C0(v15, a3) )
            {
              if ( v9 != -1 )
              {
                v16 = 196608LL;
                goto LABEL_21;
              }
              v9 = v14;
            }
          }
        }
      }
      if ( ++v12 >= MenuItemCount )
        break;
    }
    v16 = 0x20000LL;
LABEL_21:
    if ( v9 != -1 )
      v4 = v16 | (unsigned __int16)v9;
  }
  *a4 = v4;
  return 0LL;
}
