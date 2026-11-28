/*
 * XREFs of ?_IsInBoxRegItems@CDesktopBrowser@@IAEHPBGPAK@Z @ 0x69A0CC3A
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CDesktopBrowser::_IsInBoxRegItems@<eax>(int a1@<ebx>, const unsigned __int16 *a2, unsigned int *a3)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-24h]
  size_t v7; // [esp-8h] [ebp-24h]
  size_t v8; // [esp-8h] [ebp-24h]
  size_t v9; // [esp-8h] [ebp-24h]
  size_t v10; // [esp-8h] [ebp-24h]
  _BYTE Buf2[16]; // [esp+8h] [ebp-14h] BYREF

  v4 = 0;
  if ( GUIDFromStringW(a2 + 2, Buf2) )
  {
    HIDWORD(v6) = a1;
    LODWORD(v6) = 16;
    if ( memcmp(&CLSID_RecycleBin, Buf2, v6) )
    {
      LODWORD(v7) = 16;
      if ( !memcmp(&CLSID_MyComputer, Buf2, v7) )
      {
        *a3 |= 8u;
      }
      else
      {
        LODWORD(v8) = 16;
        if ( !memcmp(&CLSID_UsersFilesFolder, Buf2, v8) )
        {
          *a3 |= 2u;
        }
        else
        {
          LODWORD(v9) = 16;
          if ( !memcmp(&CLSID_NetworkExplorerFolder, Buf2, v9) )
          {
            *a3 |= 4u;
          }
          else
          {
            LODWORD(v10) = 16;
            if ( memcmp(&CLSID_ControlPanelRecent, Buf2, v10) )
              return v4;
            *a3 |= 0x10u;
          }
        }
      }
      return 1;
    }
    v4 = 1;
    *a3 |= 1u;
  }
  return v4;
}
