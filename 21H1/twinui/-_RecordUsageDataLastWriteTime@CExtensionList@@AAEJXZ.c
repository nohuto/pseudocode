/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ @ 0x103DD9B3
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UAGJXZ @ 0x103DC1E0 (-RefreshUsageData@CExtensionList@@UAGJXZ.c)
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z @ 0x103DC5A4 (-UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC (-_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z.c)
 */

size_t *__thiscall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  size_t *v2; // esi
  LPOLESTR v3; // eax
  LPOLESTR lpsz; // [esp+10h] [ebp-28h] BYREF
  IID rclsid; // [esp+14h] [ebp-24h] BYREF
  int v7; // [esp+34h] [ebp-4h]

  v2 = (size_t *)UAGetLoggerIDByContractID(*((const unsigned __int16 **)this + 10), (int)&rclsid);
  if ( (int)v2 >= 0 )
  {
    lpsz = 0;
    v2 = (size_t *)StringFromCLSID(&rclsid, &lpsz);
    if ( (int)v2 >= 0 )
      v2 = (size_t *)_GetRegKeyLastWriteTime(
                       (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                       HKEY_CURRENT_USER,
                       v2,
                       (int)lpsz,
                       1,
                       (PFILETIME)((char *)this + 68));
    v7 = 1;
    v3 = lpsz;
    lpsz = 0;
    CoTaskMemFree(v3);
    v7 = -1;
  }
  return v2;
}
