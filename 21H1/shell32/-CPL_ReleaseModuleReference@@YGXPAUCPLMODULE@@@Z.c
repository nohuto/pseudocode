/*
 * XREFs of ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4
 * Callers:
 *     ?ControlPanelEnum_ReleaseModuleReference@@YGHPAUCPLMODULE@@PAX@Z @ 0x698D5E90 (-ControlPanelEnum_ReleaseModuleReference@@YGHPAUCPLMODULE@@PAX@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z @ 0x698D62AA (-_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z.c)
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 *     ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F (-LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z @ 0x698D697B (-_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

void __usercall CPL_ReleaseModuleReference(_DWORD *a1@<ecx>, int a2@<edi>)
{
  int v3; // ebx
  struct _DPA *v5; // eax
  int v6; // edi
  INT_PTR v7; // [esp-8h] [ebp-14h]
  struct CPLMODULE *v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-4h]

  v3 = 0;
  CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
  if ( (*a1)-- == 1 )
  {
    v5 = g_hacplmLoaded;
    v3 = 1;
    if ( g_hacplmLoaded )
    {
      HIDWORD(v7) = a2;
      v6 = 0;
      v9 = *(_DWORD *)g_hacplmLoaded;
      if ( *(int *)g_hacplmLoaded > 0 )
      {
        while ( 1 )
        {
          LODWORD(v7) = v6;
          if ( g_pfn_DPA_GetPtr(v5, v7) == a1 )
            break;
          v5 = g_hacplmLoaded;
          if ( ++v6 >= v9 )
            goto LABEL_8;
        }
        g_pfn_DPA_DeletePtr(g_hacplmLoaded, v6);
        v5 = g_hacplmLoaded;
      }
LABEL_8:
      if ( !*(_DWORD *)v5 )
      {
        DPA_Destroy(v5);
        g_hacplmLoaded = 0;
      }
    }
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  if ( v3 )
  {
    _TerminateCPLModule(v8);
    LocalFree(a1);
  }
}
