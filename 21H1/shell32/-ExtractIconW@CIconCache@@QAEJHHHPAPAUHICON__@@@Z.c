/*
 * XREFs of ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x6991EE30 (-ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ @ 0x69922074 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69922466 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SGII@Z @ 0x6992294A (-ConvertREtoGIL@CRecoveryTable@@SGII@Z.c)
 *     ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z @ 0x699229BE (-ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z @ 0x6995F098 (-ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QAEJPAUIImageList2@@HHPAPAUHICON__@@@Z @ 0x69968704 (-ExtractFromOtherImagelist@CIconCache@@QAEJPAUIImageList2@@HHPAPAUHICON__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHICON__@@XZ @ 0x69990257 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetUnhandledException@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69A26FB5 (-SetUnhandledException@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflector.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??1CIconCache@@AAE@XZ @ 0x69AA57A0 (--1CIconCache@@AAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

HRESULT __thiscall CIconCache::ExtractIconW(CIconCache *this, int i, UINT nIconSize, HICON *a4, HICON *a5)
{
  HICON *v6; // esi
  _RTL_CRITICAL_SECTION *v7; // eax
  HRESULT IconW; // ebx
  _DWORD *v9; // ecx
  WCHAR *v10; // edi
  const WCHAR *v11; // esi
  const WCHAR *FileNameW; // eax
  int v13; // eax
  WCHAR *v14; // ebx
  _RTL_CRITICAL_SECTION *v15; // eax
  int IconFromPidl; // eax
  UINT v17; // eax
  struct IImageList2 **v18; // eax
  CIconCache *v19; // ecx
  int v20; // eax
  CIconCache *v21; // ecx
  const WCHAR *ExtensionW; // eax
  HRESULT v23; // eax
  HICON v24; // eax
  unsigned int v25; // eax
  HICON v26; // ecx
  _RTL_CRITICAL_SECTION *v27; // eax
  unsigned int **v28; // ecx
  _RTL_CRITICAL_SECTION *v29; // eax
  volatile signed __int32 *v30; // ecx
  int v31; // eax
  void *v32; // esi
  HANDLE ProcessHeap; // eax
  void *v34; // esi
  HANDLE v35; // eax
  struct IconCacheLogging *v36; // eax
  size_t v38; // [esp-4h] [ebp-30Ch]
  const struct _ITEMIDLIST_RELATIVE *v39; // [esp+0h] [ebp-308h]
  struct _ITEMIDLIST_RELATIVE **v40; // [esp+4h] [ebp-304h]
  int v41; // [esp+10h] [ebp-2F8h]
  LPCWSTR pszIconFile; // [esp+14h] [ebp-2F4h]
  int v43; // [esp+18h] [ebp-2F0h]
  HICON *phiconLarge; // [esp+20h] [ebp-2E8h] BYREF
  _DWORD *ItemPtr; // [esp+24h] [ebp-2E4h] BYREF
  char v47; // [esp+2Bh] [ebp-2DDh]
  RTL_SRWLOCK *v48; // [esp+2Ch] [ebp-2DCh] BYREF
  unsigned int v49; // [esp+30h] [ebp-2D8h] BYREF
  void **v50; // [esp+34h] [ebp-2D4h] BYREF
  _DWORD v51[3]; // [esp+38h] [ebp-2D0h] BYREF
  int v52; // [esp+44h] [ebp-2C4h]
  _DWORD *v53; // [esp+48h] [ebp-2C0h]
  int *v54; // [esp+4Ch] [ebp-2BCh]
  int v55; // [esp+50h] [ebp-2B8h] BYREF
  char v56; // [esp+54h] [ebp-2B4h]
  GUID ActivityId; // [esp+58h] [ebp-2B0h] BYREF
  _DWORD v58[2]; // [esp+78h] [ebp-290h] BYREF
  LPVOID v59; // [esp+80h] [ebp-288h]
  char v60; // [esp+84h] [ebp-284h]
  int v61; // [esp+88h] [ebp-280h]
  int v62; // [esp+8Ch] [ebp-27Ch]
  _BYTE v63[80]; // [esp+90h] [ebp-278h] BYREF
  LPVOID lpMem; // [esp+E0h] [ebp-228h]
  int v65; // [esp+E4h] [ebp-224h]
  int v66; // [esp+E8h] [ebp-220h]
  void *v67; // [esp+ECh] [ebp-21Ch]
  WCHAR DestStr[266]; // [esp+F0h] [ebp-218h] BYREF
  int v69; // [esp+304h] [ebp-4h]

  v6 = a5;
  v51[1] = &v50;
  v53 = v58;
  LODWORD(v38) = 80;
  v54 = &v55;
  v49 = i;
  phiconLarge = a5;
  *a5 = 0;
  v51[0] = 0;
  v51[2] = 0;
  v52 = 0;
  v55 = 0;
  v56 = 0;
  v60 = 0;
  v58[0] = 0;
  v58[1] = "ExtractIconW";
  v59 = 0;
  v61 = 1;
  v62 = 0;
  lpMem = 0;
  memset(v63, 0, v38);
  v50 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v65 = 0;
  v66 = 0;
  v67 = 0;
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)&v50);
  v69 = 0;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v7);
  v48 = (RTL_SRWLOCK *)((char *)this + 36);
  _InterlockedIncrement((volatile signed __int32 *)this + 9);
  IconW = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  v9 = ItemPtr;
  LOBYTE(v41) = 0;
  v43 = 0;
  if ( ItemPtr )
  {
    v41 = *ItemPtr;
    ItemPtr = (_DWORD *)*((_DWORD *)this + 7);
    IconW = 0;
    pszIconFile = (LPCWSTR)v9[1];
    v43 = v9[2];
    if ( (v41 & 3) != 1 )
    {
      if ( (v41 & 3) == 2 )
        IconW = SHILClone(v39, v40);
      v10 = (WCHAR *)pszIconFile;
      goto LABEL_14;
    }
    v11 = (const WCHAR *)v9[1];
    FileNameW = PathFindFileNameW(v11);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v14 = 0;
      if ( !LCMapStringW(0x400u, 0x100u, v11, wcslen(v11) + 1, DestStr, 260) )
      {
LABEL_13:
        v10 = v14;
        IconW = v14 != 0 ? 0 : -2147024882;
LABEL_14:
        v6 = phiconLarge;
        goto LABEL_16;
      }
      v13 = AddHashItem((int)ItemPtr, (int)DestStr);
    }
    else
    {
      v13 = AddHashItem((int)ItemPtr, (int)L"shell32.dll");
    }
    v14 = (WCHAR *)v13;
    goto LABEL_13;
  }
  v10 = 0;
LABEL_16:
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v15);
  if ( IconW < 0 )
    goto LABEL_34;
  switch ( v41 & 3 )
  {
    case 1:
      if ( v10 )
      {
        v17 = CRecoveryTable::ConvertREtoGIL((unsigned int)v39);
        if ( a4 )
          v17 |= 0x100u;
        if ( (v41 & 0x80u) == 0 )
          v17 |= 8u;
        IconW = SHDefExtractIconW(v10, v43, v17, v6, 0, nIconSize);
      }
      if ( a4 )
        break;
      if ( IconW != 1 )
        goto LABEL_36;
      goto LABEL_31;
    case 2:
      if ( !v10 )
        break;
      IconFromPidl = ExtractIconFromPidl((const struct _ITEMIDLIST_ABSOLUTE *)v6, nIconSize, a4, (int)v39, (int)v40);
LABEL_33:
      IconW = IconFromPidl;
      break;
    case 3:
LABEL_31:
      v18 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil();
      IconW = CIconCache::ExtractFromOtherImagelist(v19, *v18, v49, (int)v19, v6);
      if ( IconW >= 0 )
        break;
      v20 = Global_WindowsStorage_Untyped_rgshil();
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(v21, *(struct IImageList2 **)(v20 + 4), v49, (int)v21, v6);
      goto LABEL_33;
  }
LABEL_34:
  if ( IconW == 1 )
    IconW = -2147467259;
LABEL_36:
  if ( IconW >= 0 )
  {
    ItemPtr = 0;
    LOBYTE(v69) = 1;
    v24 = (HICON)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::put(&ItemPtr);
    IconW = ApplyIconStamp(v24, (unsigned int)v39, (HICON *)v40);
    if ( IconW < 0 )
    {
      DestroyIcon(*phiconLarge);
      *phiconLarge = 0;
      v25 = (unsigned int)ItemPtr;
    }
    else
    {
      v25 = (unsigned int)ItemPtr;
      if ( ItemPtr )
      {
        DestroyIcon(*phiconLarge);
        v25 = 0;
        v26 = (HICON)ItemPtr;
        ItemPtr = 0;
        *phiconLarge = v26;
      }
    }
    LOBYTE(v69) = 0;
    if ( v25 )
    {
      v49 = v25;
      phiconLarge = (HICON *)DestroyIcon;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&phiconLarge, &v49);
    }
  }
  else if ( !a4 )
  {
    if ( (v41 & 3) == 1
      && !v43
      && (v41 & 0x80u) != 0
      && (ExtensionW = PathFindExtensionW(v10), CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2) )
    {
      v23 = SHDefExtractIconW(L"imageres.dll", -15, 0, phiconLarge, 0, nIconSize);
    }
    else
    {
      v23 = SHDefExtractIconW(L"imageres.dll", -2, 0, phiconLarge, 0, nIconSize);
    }
    IconW = v23;
    if ( v23 >= 0 )
      IconW = 1;
  }
  v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v27);
  v28 = (unsigned int **)*((_DWORD *)this + 7);
  if ( (v41 & 3) == 1 )
  {
    if ( v28 && v10 )
      LookupItemInHashTable(v28, v10, 2);
  }
  else if ( (v41 & 3) == 2 )
  {
    CoTaskMemFree(v10);
  }
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( !_InterlockedDecrement((volatile signed __int32 *)v48) )
  {
    CIconCache::~CIconCache(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v29);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v50, IconW);
  v69 = -1;
  v30 = (volatile signed __int32 *)v67;
  v50 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v47 = 1;
  if ( !v67 )
    goto LABEL_73;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v50,
    &v48);
  v30 = (volatile signed __int32 *)v67;
  if ( !v67 || *(_DWORD *)v67 != 1 )
  {
    v47 = 0;
    if ( v67 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v67, 0xFFFFFFFF) && v67 )
        wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          v67,
          (int)v67);
      v30 = 0;
      v67 = 0;
    }
  }
  if ( v48 )
  {
    v49 = (unsigned int)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v49, &v48);
    v30 = (volatile signed __int32 *)v67;
  }
  if ( v47 )
  {
LABEL_73:
    if ( *v54 == 1 )
    {
      v31 = wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v54);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v50, v31);
      v30 = (volatile signed __int32 *)v67;
    }
  }
  if ( v30 )
  {
    if ( !_InterlockedExchangeAdd(v30, 0xFFFFFFFF) && v67 )
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        v67,
        (int)v67);
    v67 = 0;
  }
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) )
    {
      v32 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v32);
    }
    lpMem = 0;
    v65 = 0;
  }
  if ( v60 )
  {
    v34 = v59;
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v60 = 0;
  }
  v59 = 0;
  if ( v55 == 1 )
  {
    v55 = 2;
    v36 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v36 + 1), &ActivityId);
  }
  v55 = 3;
  if ( v52 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v51);
  return IconW;
}
