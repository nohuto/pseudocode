/*
 * XREFs of ?_IsLocalComputer@@YG_NPBG@Z @ 0x69B8F1E4
 * Callers:
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall _IsLocalComputer(const WCHAR *this)
{
  char v2; // bl
  DWORD nSize; // [esp+8h] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+Ch] [ebp-24h] BYREF

  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(this, -1, Buffer, -1, 1) != 2 )
    return 0;
  return v2;
}
