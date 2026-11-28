/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x1800FE7AC
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x1800FE8A0 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800135A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800D3400 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x18010757C (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010F934 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rdi
  CCommandModuleSite *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CCommandModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  v2 = (struct _DPA **)((char *)this + 240);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 30);
  if ( *((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IShellView>((__int64 *)this + 35);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, _DestroyParsers, 0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 336);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 312);
  v5 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 31) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v2);
  CElementWithSite::~CElementWithSite(this);
}
