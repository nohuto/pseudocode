/*
 * XREFs of ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD (-IsFileSystemItem@@YG_NPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999CD8E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@Q.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399 (-AvoidCurrentDirectory@@YGXPBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJPAGK@Z @ 0x69C13CA0 (-FileFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJPAGK@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C174FF (-_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A (-_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D (-_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z.c)
 *     _SHFlushPrivateProfile@8 @ 0x69C1A840 (_SHFlushPrivateProfile@8.c)
 */

int __stdcall CFSTransfer::RecycleItem(
        WCHAR *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  LPCWSTR v5; // esi
  int v6; // ecx
  int inited; // edi
  _DWORD *v8; // eax
  int v9; // ecx
  CFSTransfer *v10; // ecx
  int FileSystemOrPlaceholderPath; // eax
  int v12; // ecx
  int (__thiscall *v13)(_DWORD, _DWORD, CFSTransfer **); // ecx
  unsigned int v14; // ecx
  CFSTransfer *v15; // eax
  CFSTransfer *v16; // edi
  int (__thiscall *v17)(_DWORD, _DWORD, unsigned __int64 *); // ecx
  int v18; // eax
  int v19; // ecx
  int v21; // [esp+0h] [ebp-44h]
  void (__stdcall *v22)(LPVOID); // [esp+10h] [ebp-34h] BYREF
  CFSTransfer *v23; // [esp+14h] [ebp-30h]
  struct IShellItem **v24; // [esp+18h] [ebp-2Ch] BYREF
  LPCWSTR pszFile; // [esp+1Ch] [ebp-28h] BYREF
  unsigned __int64 v26; // [esp+20h] [ebp-24h] BYREF
  unsigned int v27; // [esp+28h] [ebp-1Ch] BYREF
  CFSTransfer *v28; // [esp+2Ch] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+30h] [ebp-14h] BYREF
  int v30; // [esp+40h] [ebp-4h]

  v5 = this;
  pszPath[0] = this;
  v24 = a5;
  if ( a5 )
    *a5 = 0;
  v23 = (CFSTransfer *)(this - 2);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)(this - 2), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_41;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0,
    v6);
  if ( IShellItem_IsPartialCloudFilePlaceholder() )
  {
    pszPath[0] = 0;
    v30 = 0;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    if ( GetFileSystemOrPlaceholderPath(a2, v8) >= 0 && PathFileExistsW(pszPath[0]) )
    {
      CFSTransfer::_ClearTransferInfo((CFSTransfer *)(this - 2));
      inited = CFSTransfer::RemoveItem((CFSTransfer *)this, a2, a4);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetImpl'::`2'::impl,
      1u,
      v9,
      v9);
    if ( IsFolderNotStreamItem(a2) )
      inited = 2555912;
    v30 = -1;
    if ( pszPath[0] )
    {
      v24 = (struct IShellItem **)pszPath[0];
      v22 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v24);
    }
    goto LABEL_41;
  }
  if ( !IsFileSystemItem(a2) )
    goto LABEL_41;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v10, a2) )
    goto LABEL_41;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, &pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)(this + 2), a2, 0, -2144927715, 0, 0);
    goto LABEL_41;
  }
  AvoidCurrentDirectory((char *)pszFile);
  while ( 1 )
  {
    v12 = *((_DWORD *)v5 + 9);
    if ( !v12 )
      break;
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v12 + 16))(
           *(_DWORD *)(*(_DWORD *)v12 + 16),
           v12,
           &v27) < 0 )
      break;
    if ( !v27 )
      break;
    v13 = *(int (__thiscall **)(_DWORD, _DWORD, CFSTransfer **))(**((_DWORD **)pszPath[0] + 9) + 20);
    if ( v13(v13, *((_DWORD *)pszPath[0] + 9), &v28) < 0 )
      break;
    if ( (int)v28 < 0 )
    {
      v15 = (CFSTransfer *)CFSTransfer::_HandleRecycleErrors(v23, v28, a4, v14, a2);
      v16 = v15;
      if ( v15 == (CFSTransfer *)2555907 )
        v16 = v28;
      else
        v28 = v15;
      if ( (int)v16 < 0 )
        goto LABEL_30;
    }
    v17 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *))(**((_DWORD **)pszPath[0] + 9) + 24);
    if ( v17(v17, *((_DWORD *)pszPath[0] + 9), &v26) < 0 )
      break;
    v16 = (CFSTransfer *)CFSTransfer::_DeleteFile(v23, v26, a4, a2, pszFile, v24);
    if ( (int)v16 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)pszPath[0] + 9) + 28))(
        *(_DWORD *)(**((_DWORD **)pszPath[0] + 9) + 28),
        *((_DWORD *)pszPath[0] + 9));
      goto LABEL_29;
    }
LABEL_30:
    v5 = pszPath[0];
    v18 = CFSTransfer::FileFailure((CFSTransfer *)(pszPath[0] + 2), a2, 0, (int)v16, 0, 0);
    v19 = *((_DWORD *)v5 + 9);
    inited = v18;
    if ( v19 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v19 + 32))(
        *(_DWORD *)(*(_DWORD *)v19 + 32),
        *((_DWORD *)v5 + 9));
      v5 = pszPath[0];
    }
    if ( inited != 2555908 )
      goto LABEL_35;
  }
  v16 = (CFSTransfer *)CFSTransfer::_CheckAndDeleteFile(v23, a4, a2, pszFile, v24);
LABEL_29:
  if ( (int)v16 < 0 )
    goto LABEL_30;
  inited = 2555912;
LABEL_35:
  if ( ShouldProceedWithOperation(v21) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_41:
  CFSTransfer::_ClearTransferInfo(v23);
  return inited;
}
