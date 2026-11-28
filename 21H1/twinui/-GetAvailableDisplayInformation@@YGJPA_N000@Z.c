/*
 * XREFs of ?GetAvailableDisplayInformation@@YGJPA_N000@Z @ 0x103D40FD
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 * Callees:
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x103D414F (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     PopulateAdapterInfoList @ 0x103D45D3 (PopulateAdapterInfoList.c)
 */

int __userpurge GetAvailableDisplayInformation@<eax>(
        _BYTE *a1@<edx>,
        _BYTE *a2@<ecx>,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6)
{
  int v7; // esi
  HDSA v9; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  *a2 = 0;
  v9 = 0;
  *a4 = 0;
  *a1 = 0;
  v7 = PopulateAdapterInfoList(&v9);
  if ( v7 >= 0 )
  {
    GetAvailableDisplayInformationFromAdapterInfoList(a1, a3, a4);
    ClearAdapterInfo(&v9, 1);
  }
  return v7;
}
