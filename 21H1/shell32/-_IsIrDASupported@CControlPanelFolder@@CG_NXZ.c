/*
 * XREFs of ?_IsIrDASupported@CControlPanelFolder@@CG_NXZ @ 0x69BAA74B
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __stdcall CControlPanelFolder::_IsIrDASupported()
{
  char v0; // bl
  int v1; // eax
  SOCKET v3; // [esp-4h] [ebp-1A4h]
  struct WSAData WSAData; // [esp+8h] [ebp-198h] BYREF

  v0 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v1 = socket(26, 1, 0);
      if ( v1 != -1 )
      {
        LODWORD(v3) = v1;
        closesocket(v3);
        v0 = 1;
      }
    }
    WSACleanup();
  }
  return v0;
}
