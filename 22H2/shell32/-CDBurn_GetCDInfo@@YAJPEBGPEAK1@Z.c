/*
 * XREFs of ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801E9B94
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x1802CA7C0 (SHELL32_CDBurn_GetCDInfo.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180371C70 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x1803721D0 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180372920 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180372A50 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18046B89C (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F9DD0 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801F2B2C (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 */

__int64 __fastcall CDBurn_GetCDInfo(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  int CachedDriveInfo; // ebx
  char v6; // r8
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, a2, 0LL, 0LL);
  if ( CachedDriveInfo >= 0 && CCDBurn::_GetCachedMediaInfo(a1, L"Media Type", &v8, 4u) >= 0 )
  {
    v6 = v8;
    *a3 = v8;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        60,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"Media Type",
        v6);
    }
  }
  return (unsigned int)CachedDriveInfo;
}
