/*
 * XREFs of ?_FindMatchingAppletId@CControlPanelFolder@@AAE_NPAUHKEY__@@PBGPAGI@Z @ 0x69BAA2ED
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __thiscall CControlPanelFolder::_FindMatchingAppletId(
        CControlPanelFolder *this,
        HKEY a2,
        const unsigned __int16 *a3,
        PWSTR pszValueName,
        unsigned int a5)
{
  char v5; // bl
  DWORD v6; // esi
  size_t v8; // [esp-4h] [ebp-78h]
  DWORD pdwType; // [esp+14h] [ebp-60h] BYREF
  DWORD pcbData; // [esp+18h] [ebp-5Ch] BYREF
  DWORD pcchValueName; // [esp+1Ch] [ebp-58h] BYREF
  WCHAR pvData[40]; // [esp+20h] [ebp-54h] BYREF

  v5 = 0;
  LODWORD(v8) = 78;
  *pszValueName = 0;
  memset(pvData, 0, v8);
  pcbData = 78;
  pcchValueName = 260;
  v6 = 0;
  do
  {
    if ( SHEnumValueW(a2, v6, pszValueName, &pcchValueName, &pdwType, pvData, &pcbData) )
      break;
    if ( pdwType != 1 || StrCmpICW(pvData, a3) )
    {
      pcchValueName = 260;
      pcbData = 78;
    }
    else
    {
      v5 = 1;
    }
    ++v6;
  }
  while ( !v5 );
  return v5;
}
