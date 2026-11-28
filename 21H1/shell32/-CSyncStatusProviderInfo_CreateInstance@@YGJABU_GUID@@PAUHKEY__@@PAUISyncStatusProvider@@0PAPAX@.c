/*
 * XREFs of ?CSyncStatusProviderInfo_CreateInstance@@YGJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@0PAPAX@Z @ 0x698D3555
 * Callers:
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@ABU_GUID@@PAUISyncStatusProvider@@@Z @ 0x698D32A3 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStat.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Z @ 0x698D35B8 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __userpurge CSyncStatusProviderInfo_CreateInstance@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct _GUID *a3,
        HKEY a4,
        struct ISyncStatusProvider *a5,
        const struct _GUID *a6,
        void **a7)
{
  struct ISyncStatusProvider *v7; // edi
  int v9; // esi
  int v11; // [esp+Ch] [ebp-8h] BYREF
  void *v12; // [esp+10h] [ebp-4h] BYREF

  v12 = 0;
  v7 = a5;
  v11 = a1;
  *(_DWORD *)a5 = 0;
  Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
         &v12,
         a2,
         &v11,
         &a3);
  if ( v9 >= 0 )
    v9 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct ISyncStatusProvider *))v12)(
           **(_DWORD **)v12,
           v12,
           &_GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
           v7);
  Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
  return v9;
}
