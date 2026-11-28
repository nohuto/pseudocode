/*
 * XREFs of ?StringToOS@@YGKPBG@Z @ 0x69B14F78
 * Callers:
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z @ 0x69B1654C (-_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall StringToOS(const WCHAR *this)
{
  int v1; // edi
  int v3; // esi
  LPCWSTR pszStr2; // [esp+Ch] [ebp-ACh]
  _DWORD v6[41]; // [esp+10h] [ebp-A8h]

  v1 = 0;
  pszStr2 = L"OS_EMBEDDED";
  v6[0] = 13;
  v6[1] = L"OS_TERMINALCLIENT";
  v3 = 0;
  v6[2] = 14;
  v6[3] = L"OS_TERMINALREMOTEADMIN";
  v6[4] = 15;
  v6[5] = L"OS_HOME";
  v6[6] = 19;
  v6[7] = L"OS_PROFESSIONAL";
  v6[8] = 20;
  v6[9] = L"OS_DATACENTER";
  v6[10] = 21;
  v6[11] = L"OS_ADVSERVER";
  v6[12] = 22;
  v6[13] = L"OS_SERVER";
  v6[14] = 23;
  v6[15] = L"OS_TERMINALSERVER";
  v6[16] = 24;
  v6[17] = L"OS_PERSONALTERMINALSERVER";
  v6[18] = 25;
  v6[19] = L"OS_DOMAINMEMBER";
  v6[20] = 28;
  v6[21] = L"OS_ANYSERVER";
  v6[22] = 29;
  v6[23] = L"OS_WOW6432";
  v6[24] = 30;
  v6[25] = L"OS_WEBSERVER";
  v6[26] = 31;
  v6[27] = L"OS_SMALLBUSINESSSERVER";
  v6[28] = 32;
  v6[29] = L"OS_TABLETPC";
  v6[30] = 33;
  v6[31] = L"OS_SERVERADMINUI";
  v6[32] = 34;
  v6[33] = L"OS_MEDIACENTER";
  v6[34] = 35;
  v6[35] = L"OS_APPLIANCE";
  v6[36] = 36;
  v6[37] = L"OS_STARTER";
  v6[38] = 38;
  v6[39] = L"OS_DOMAINCONTROLLER";
  v6[40] = 39;
  while ( StrCmpICW(this, (LPCWSTR)v6[2 * v3 - 1]) )
  {
    if ( (unsigned int)++v3 >= 0x15 )
      return v1;
  }
  return v6[2 * v3];
}
