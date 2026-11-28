/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x6990B59D (-IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     ?CanDeletePath@@YGJPBG@Z @ 0x69C1263D (-CanDeletePath@@YGJPBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UAGJK@Z @ 0x69C16290 (-UpdateTransferState@CFSTransfer@@UAGJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A (-_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AAEJXZ @ 0x69C18A35 (-_InitRecycleBin@CFSTransfer@@AAEJXZ.c)
 */

int __thiscall CFSTransfer::_CheckAndDeleteFile(
        LPCWSTR *this,
        unsigned int a2,
        struct IShellItem *a3,
        char *a4,
        struct IShellItem **a5)
{
  LPCWSTR v6; // ecx
  int inited; // esi
  int (__thiscall *v8)(_DWORD, LPCWSTR, char *, GUID *, void **); // ecx
  LPCWSTR v9; // ebx
  bool v10; // al
  LPCWSTR *v11; // eax
  LPWSTR ExtensionW; // edx
  LPWSTR v13; // eax
  LPCWSTR v15; // ecx
  int v16; // edx
  __int16 v17; // ax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  size_t v22; // [esp-10h] [ebp-4F0h]
  size_t v23; // [esp-4h] [ebp-4E4h]
  LPCWSTR v24; // [esp+1Ch] [ebp-4C4h]
  const WCHAR *v25; // [esp+20h] [ebp-4C0h] BYREF
  LPVOID pv[2]; // [esp+24h] [ebp-4BCh] BYREF
  LPCWSTR v27; // [esp+2Ch] [ebp-4B4h] BYREF
  void *v28; // [esp+30h] [ebp-4B0h] BYREF
  _DWORD v29[2]; // [esp+34h] [ebp-4ACh] BYREF
  unsigned __int64 v30; // [esp+3Ch] [ebp-4A4h]
  int v31; // [esp+44h] [ebp-49Ch]
  int v32; // [esp+48h] [ebp-498h]
  LPCWSTR pszPath; // [esp+254h] [ebp-28Ch]
  LPCWSTR v34; // [esp+258h] [ebp-288h]
  _BYTE v35[592]; // [esp+25Ch] [ebp-284h] BYREF
  const unsigned __int16 *v36; // [esp+4ACh] [ebp-34h] BYREF
  char v37[16]; // [esp+4B0h] [ebp-30h] BYREF
  _BYTE v38[8]; // [esp+4C0h] [ebp-20h] BYREF
  unsigned __int64 v39; // [esp+4C8h] [ebp-18h] BYREF
  int v40; // [esp+4DCh] [ebp-4h]

  v27 = 0;
  v28 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)this);
  if ( inited < 0 )
    goto LABEL_53;
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v6,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_WillRecycleToBin_Start,
      (int)v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  v8 = *(int (__thiscall **)(_DWORD, LPCWSTR, char *, GUID *, void **))(*(_DWORD *)this[175] + 80);
  inited = v8(v8, this[175], a4, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, &v28);
  if ( inited >= 0 )
    inited = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v28 + 64))(
               *(_DWORD *)(*(_DWORD *)v28 + 64),
               v28,
               a4);
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v6,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_WillRecycleToBin_Stop,
      (int)v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  if ( inited < 0 )
    goto LABEL_53;
  v24 = 0;
  v9 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0,
    (int)v6);
  v10 = ((_BYTE)this[30] & 0x10) != 0 && IShellItem_ArePlaceholderFlagsSet((int)a3, 8);
  if ( ((_BYTE)this[30] & 0x10) != 0 && (((unsigned int)this[30] & 0x400) == 0 || v10) )
  {
    inited = (*(int (__thiscall **)(_DWORD, void *, unsigned __int64 *))(*(_DWORD *)v28 + 88))(
               *(_DWORD *)(*(_DWORD *)v28 + 88),
               v28,
               &v39);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v28 + 76))(
                 *(_DWORD *)(*(_DWORD *)v28 + 76),
                 v28,
                 pv);
      if ( inited >= 0 )
      {
        v36 = 0;
        v40 = 0;
        v11 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v36);
        SHGetPathFromIDListAlloc((const ITEMIDLIST *)pv[0], v11, 0);
        CoTaskMemFree(pv[0]);
        LODWORD(v23) = 548;
        memset(v29, 0, v23);
        pszPath = 0;
        v34 = 0;
        LODWORD(v22) = 592;
        LOBYTE(v40) = 1;
        memset(v35, 0, v22);
        v29[0] = wcslen(v36);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v25,
          a4,
          0xFFFFFFFF);
        v6 = pszPath;
        if ( pszPath )
          wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset((void *)pszPath);
        pszPath = v25;
        if ( v25 )
        {
          CFSTransfer::UpdateTransferState((CFSTransfer *)(this + 2), 5u);
          ExtensionW = PathFindExtensionW(pszPath);
          v13 = ExtensionW + 1;
          while ( *ExtensionW++ )
            ;
          v15 = pszPath;
          v16 = ExtensionW - v13;
          do
            v17 = *v15++;
          while ( v17 != (_WORD)v27 );
          v29[1] = v16 - (v15 - (pszPath + 1)) + v29[0] + 10;
          v18 = CFSTransfer::_CheckFolderSizeAndDeleteability((CFSTransfer *)this, (struct FOLDERDELETEINFO *)v29, v39);
          inited = v18;
          if ( v18 >= 0 )
          {
            v24 = (LPCWSTR)HIDWORD(v30);
            v9 = (LPCWSTR)v30;
            CFSTransfer::UpdateProgress((CFSTransfer *)(this + 2), v30, v30, v31, v31, v32, v32);
LABEL_32:
            LOBYTE(v40) = 0;
            if ( v34 )
            {
              v27 = v34;
              v25 = (const WCHAR *)LocalFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v27);
            }
            if ( pszPath )
            {
              v27 = pszPath;
              v25 = (const WCHAR *)LocalFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v27);
            }
            v40 = -1;
            if ( v36 )
            {
              v27 = v36;
              v25 = (const WCHAR *)CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v27);
            }
            goto LABEL_47;
          }
          if ( v18 != -2147024690 && v18 != -2147024785 )
          {
            if ( v18 == -2144927744 )
              inited = -2144927743;
            goto LABEL_32;
          }
        }
        inited = -2144927688;
        goto LABEL_32;
      }
    }
LABEL_53:
    v20 = CFSTransfer::_HandleRecycleErrors((CFSTransfer *)this, (CFSTransfer *)inited, a2, (unsigned int)v6, a3);
    if ( v20 != 2555907 )
      inited = v20;
    goto LABEL_55;
  }
  if ( ((unsigned int)this[30] & 0x800) == 0
    || (pv[1] = 0,
        v27 = 0,
        v9 = (LPCWSTR)SHGetCompressedFileSizeW((unsigned __int16 *)a4, (DWORD *)&v27),
        v9 == (LPCWSTR)-1)
    && GetLastError()
    || (v24 = v27, !__PAIR64__((unsigned int)v9, (unsigned int)v27)) )
  {
    v9 = this[32];
    v24 = this[33];
  }
  v19 = CanDeletePath((const WCHAR *)a4);
  inited = v19;
  if ( v19 == -2147024891 )
  {
    inited = -2144927711;
    goto LABEL_53;
  }
  if ( v19 == -2147024893 )
    inited = -2144927709;
LABEL_47:
  if ( inited < 0 )
    goto LABEL_53;
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v6,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_RecycleItem_Start,
      (int)v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  inited = (*(int (__thiscall **)(_DWORD, void *, char *, LPCWSTR, LPCWSTR, LPCWSTR, struct IShellItem **))(*(_DWORD *)v28 + 44))(
             *(_DWORD *)(*(_DWORD *)v28 + 44),
             v28,
             a4,
             this[30],
             v9,
             v24,
             a5);
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v6,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_RecycleItem_Stop,
      (int)v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  if ( inited < 0 )
    goto LABEL_53;
LABEL_55:
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v28);
  return inited;
}
