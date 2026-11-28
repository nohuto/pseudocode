/*
 * XREFs of ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6
 * Callers:
 *     _SHELL32_CDBurn_GetCDInfo@12 @ 0x69AD41E0 (_SHELL32_CDBurn_GetCDInfo@12.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UAEKXZ @ 0x69B560C0 (-GetAutorunContentType@CMtPtLocal@@UAEKXZ.c)
 *     ?GetCDInfo@CMtPtLocal@@UAEJPAK0@Z @ 0x69B56580 (-GetCDInfo@CMtPtLocal@@UAEJPAK0@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UAEKXZ @ 0x69B56B30 (-GetMTPTContentType@CMtPtLocal@@UAEKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UAEKXZ @ 0x69B56C20 (-GetMTPTDriveType@CMtPtLocal@@UAEKXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z @ 0x69C19C08 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 */

int __userpurge CDBurn_GetCDInfo@<eax>(DWORD *a1@<edx>, unsigned __int16 *a2, unsigned int *a3, unsigned int *a4)
{
  int CachedDriveInfo; // esi
  char v5; // cl
  int *v7; // [esp+0h] [ebp-14h]
  void *v8; // [esp+0h] [ebp-14h]
  int *v9; // [esp+4h] [ebp-10h]
  unsigned int v10; // [esp+4h] [ebp-10h]
  unsigned __int16 v11[2]; // [esp+Ch] [ebp-8h] BYREF

  *a1 = 0;
  *(_DWORD *)a2 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, 0, 0, v7, v9);
  if ( CachedDriveInfo >= 0 && CCDBurn::_GetCachedMediaInfo(v11, (const unsigned __int16 *)4, v8, v10) >= 0 )
  {
    v5 = v11[0];
    *(_DWORD *)a2 = *(_DWORD *)v11;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Media Type", v5);
  }
  return CachedDriveInfo;
}
