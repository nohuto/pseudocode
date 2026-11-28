/*
 * XREFs of ?IsMSHelpTopic@@YGHPBG@Z @ 0x69A417A2
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsMSHelpTopic(const WCHAR *this)
{
  int v1; // esi
  int v2; // eax
  DWORD pcchOut; // [esp+4h] [ebp-48h] BYREF
  WCHAR pszOut[32]; // [esp+8h] [ebp-44h] BYREF

  v1 = 0;
  pcchOut = 32;
  if ( UrlGetPartW(this, pszOut, &pcchOut, 1u, 0) >= 0 )
  {
    v2 = wcscmp(pszOut, L"mshelp");
    if ( v2 )
      v2 = v2 < 0 ? -1 : 1;
    if ( !v2 )
      return 1;
  }
  return v1;
}
