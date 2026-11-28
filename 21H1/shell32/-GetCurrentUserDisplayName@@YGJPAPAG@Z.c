/*
 * XREFs of ?GetCurrentUserDisplayName@@YGJPAPAG@Z @ 0x69B8A135
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848 (-CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_M.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F (-GetConnectedSid@@YGJPAPAG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 */

int __thiscall GetCurrentUserDisplayName(char **this)
{
  signed int UserNameFromOnlineProvider; // esi
  signed int LastError; // eax
  bool v4; // sf
  unsigned int v5; // kr00_4
  const unsigned __int16 *v7; // [esp+0h] [ebp-218h]
  unsigned __int16 **v8; // [esp+4h] [ebp-214h]
  HLOCAL hMem; // [esp+Ch] [ebp-20Ch] BYREF
  WCHAR Buffer[258]; // [esp+10h] [ebp-208h] BYREF

  *this = 0;
  if ( GetConnectedSid(&hMem) < 0
    || (UserNameFromOnlineProvider = GetUserNameFromOnlineProvider(v7, v8),
        LocalFree(hMem),
        UserNameFromOnlineProvider < 0) )
  {
    hMem = (HLOCAL)257;
    if ( GetUserNameW(Buffer, (LPDWORD)&hMem) )
    {
      v5 = wcslen(Buffer);
      return _AllocStringWorker<CTCoAllocPolicy>(Buffer, v5, v5, this);
    }
    else
    {
      LastError = GetLastError();
      UserNameFromOnlineProvider = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        UserNameFromOnlineProvider = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        return -2147467259;
    }
  }
  return UserNameFromOnlineProvider;
}
