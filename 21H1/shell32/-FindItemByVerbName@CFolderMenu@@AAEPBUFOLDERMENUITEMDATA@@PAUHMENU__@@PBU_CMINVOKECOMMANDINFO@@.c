/*
 * XREFs of ?FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB4D83
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB5020 (-InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z @ 0x69A75FDD (-GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z.c)
 *     ?FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z @ 0x69BB4D29 (-FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z.c)
 *     ?IsItemEqualbyVerbName@@YG_NABUFOLDERMENUITEMDATA@@PBG@Z @ 0x69BB51A7 (-IsItemEqualbyVerbName@@YG_NABUFOLDERMENUITEMDATA@@PBG@Z.c)
 */

const struct FOLDERMENUITEMDATA *__thiscall CFolderMenu::FindItemByVerbName(
        CFolderMenu *this,
        HMENU hmenu,
        const struct _CMINVOKECOMMANDINFO *a3)
{
  HMENU v3; // edi
  int v4; // esi
  BOOL v6; // ecx
  CFolderMenu *v7; // ecx
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // edi
  unsigned __int16 *v10; // [esp+0h] [ebp-220h]
  const struct FOLDERMENUITEMDATA *v11; // [esp+0h] [ebp-220h]
  unsigned int v12; // [esp+4h] [ebp-21Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-21Ch]
  unsigned __int16 v14[262]; // [esp+10h] [ebp-210h] BYREF

  v3 = hmenu;
  v4 = 0;
  v6 = a3->cbSize >= 0x38 && (a3->fMask & 0x4000) != 0;
  GetAnsiOrUnicodeParam((unsigned __int16 *)a3[1].fMask, v6, a3->lpVerb, (char *)v14, (const char *)0x104, v10, v12);
  if ( !*((_DWORD *)this + 16) )
    return 0;
  while ( 1 )
  {
    ItemByCommandId = CFolderMenu::FindItemByCommandId(v7, v3, v4 + *((_DWORD *)this + 15));
    if ( ItemByCommandId )
    {
      if ( IsItemEqualbyVerbName(v11, v13) )
        break;
    }
    if ( (unsigned int)++v4 >= *((_DWORD *)this + 16) )
      return 0;
    v3 = hmenu;
  }
  return ItemByCommandId;
}
