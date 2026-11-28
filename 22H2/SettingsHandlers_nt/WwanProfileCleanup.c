/*
 * XREFs of WwanProfileCleanup @ 0x1801EE010
 * Callers:
 *     ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180097A30 (--1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B164 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801ED484 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1801EDAE0 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileLoadXml @ 0x1801EFB50 (WwanProfileLoadXml.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

void __fastcall WwanProfileCleanup(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // rdi
  _DWORD *v6; // rdx

  if ( *(_DWORD *)(a1 + 4456) )
  {
    v2 = *(void **)(a1 + 4464);
    if ( v2 )
      operator delete(v2);
    *(_DWORD *)(a1 + 4456) = 0;
    *(_QWORD *)(a1 + 4464) = 0LL;
  }
  v3 = *(void **)(a1 + 4488);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 4488) = 0LL;
  }
  v4 = *(_DWORD **)(a1 + 6224);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *v4 )
    {
      v6 = *(_DWORD **)(a1 + 6224);
      do
      {
        if ( *(_QWORD *)&v6[10 * v5 + 10] )
        {
          operator delete(*(void **)&v6[10 * v5 + 10]);
          *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40 * v5 + 40) = 0LL;
          v4 = *(_DWORD **)(a1 + 6224);
        }
        if ( *(_QWORD *)&v4[10 * v5 + 8] )
        {
          operator delete(*(void **)&v4[10 * v5 + 8]);
          *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40 * v5 + 32) = 0LL;
          v4 = *(_DWORD **)(a1 + 6224);
        }
        v5 = (unsigned int)(v5 + 1);
        v6 = v4;
      }
      while ( (unsigned int)v5 < *v4 );
    }
    if ( v4 )
      operator delete(v4);
    *(_QWORD *)(a1 + 6224) = 0LL;
  }
}
