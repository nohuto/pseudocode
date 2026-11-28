/*
 * XREFs of ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E (-GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverla.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DCA_SHExtCoCreateInstance@20 @ 0x6991D05D (_DCA_SHExtCoCreateInstance@20.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ActivateHandlerInHost@@YGJABU_GUID@@0PAPAX@Z @ 0x6999413B (-ActivateHandlerInHost@@YGJABU_GUID@@0PAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapSz@G@@33@Z @ 0x69ADD4E9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvi.c)
 */

int __fastcall CreateAndCacheIconOverlay(HDSA *a1, struct _DSA *a2, char a3, char a4, int i, IID *a6)
{
  int v7; // ecx
  HRESULT Instance; // eax
  int v9; // edi
  int v10; // eax
  int v11; // ecx
  void *v12; // eax
  int v13; // ecx
  int *p_phkResult; // ecx
  void *v15; // eax
  void *String; // eax
  int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // edx
  size_t v21; // [esp-4h] [ebp-A94h]
  struct _GUID *v22; // [esp+0h] [ebp-A90h]
  unsigned __int16 *v23; // [esp+0h] [ebp-A90h]
  void **v24; // [esp+4h] [ebp-A8Ch]
  unsigned int v25; // [esp+4h] [ebp-A8Ch]
  unsigned int v26; // [esp+8h] [ebp-A88h]
  _DWORD v27[3]; // [esp+10h] [ebp-A80h] BYREF
  HDSA *v28; // [esp+1Ch] [ebp-A74h]
  _DWORD *v29; // [esp+20h] [ebp-A70h] BYREF
  WCHAR *v30; // [esp+24h] [ebp-A6Ch] BYREF
  LPWSTR v31; // [esp+28h] [ebp-A68h] BYREF
  LPWSTR FileNameW; // [esp+2Ch] [ebp-A64h] BYREF
  unsigned int pitem; // [esp+30h] [ebp-A60h] BYREF
  unsigned int Data1; // [esp+34h] [ebp-A5Ch]
  int v35; // [esp+38h] [ebp-A58h]
  int v36; // [esp+3Ch] [ebp-A54h]
  int v37; // [esp+40h] [ebp-A50h]
  int v38; // [esp+44h] [ebp-A4Ch] BYREF
  int v39; // [esp+48h] [ebp-A48h]
  int v40; // [esp+4Ch] [ebp-A44h]
  unsigned int v41; // [esp+50h] [ebp-A40h] BYREF
  WCHAR pszIconFile[264]; // [esp+54h] [ebp-A3Ch] BYREF
  int v43; // [esp+264h] [ebp-82Ch] BYREF
  int v44; // [esp+268h] [ebp-828h] BYREF
  HKEY v45; // [esp+26Ch] [ebp-824h] BYREF
  HKEY phkResult; // [esp+270h] [ebp-820h] BYREF
  struct _GUID v47; // [esp+274h] [ebp-81Ch] BYREF
  _WORD pvData[260]; // [esp+288h] [ebp-808h] BYREF
  WCHAR v49[260]; // [esp+490h] [ebp-600h] BYREF
  WCHAR pszPath[260]; // [esp+698h] [ebp-3F8h] BYREF
  WCHAR v51[80]; // [esp+8A0h] [ebp-1F0h] BYREF
  WCHAR SubKey[80]; // [esp+940h] [ebp-150h] BYREF
  _BYTE v53[80]; // [esp+9E0h] [ebp-B0h] BYREF
  _BYTE v54[92]; // [esp+A30h] [ebp-60h] BYREF
  int v55; // [esp+A8Ch] [ebp-4h]

  v28 = a1;
  LODWORD(v21) = 556;
  memset(&pitem, 0, v21);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_ExternalOverlayDllLoad_Info,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v47.Data2);
  v47.Data1 = 0;
  v55 = 0;
  if ( a4 )
  {
    Instance = ActivateHandlerInHost(a6, &v47, v22, v24);
  }
  else if ( a3 )
  {
    Instance = _SHCoCreateInstance(a6, 0, 4u, 1, 2u, &_GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, (LPVOID *)&v47);
  }
  else
  {
    Instance = DCA_SHExtCoCreateInstance(a2, i, v7, (int)&_GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, (int)&v47);
  }
  v9 = Instance;
  if ( Instance >= 0 )
  {
    if ( !a3 && !SHPinDllOfCLSID(a6) )
    {
      v9 = -2147023728;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
        (void *)v9,
        (unsigned int)v22,
        (const char *)v24,
        v26);
      goto LABEL_40;
    }
    v44 = 0;
    v40 = -1;
    v10 = (*(int (__thiscall **)(_DWORD, unsigned int, WCHAR *, int, int *, int *))(*(_DWORD *)v47.Data1 + 16))(
            *(_DWORD *)(*(_DWORD *)v47.Data1 + 16),
            v47.Data1,
            pszPath,
            260,
            &v43,
            &v44);
    v9 = v10;
    if ( !v10 )
    {
      if ( (v44 & 1) != 0 )
      {
        v12 = (void *)StringCchCopyW(
                        260,
                        (char *)pszIconFile,
                        pszPath,
                        (unsigned int)v22,
                        (const unsigned __int16 *)v24);
        if ( (int)v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
            v12,
            (unsigned int)v22,
            (const char *)v24,
            v26);
        v39 = -1;
        v38 = (v44 & 2) != 0 ? v43 : 0;
      }
      if ( (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int *))(*(_DWORD *)v47.Data1 + 20))(
             *(_DWORD *)(*(_DWORD *)v47.Data1 + 20),
             v47.Data1,
             &v41) < 0 )
        v41 = 100;
      Data1 = a6->Data1;
      v35 = *(_DWORD *)&a6->Data2;
      v36 = *(_DWORD *)a6->Data4;
      v37 = *(_DWORD *)&a6->Data4[4];
      if ( a3 )
        goto LABEL_39;
      phkResult = 0;
      LOBYTE(v55) = 1;
      SHStringFromGUIDW(a6, v54, 39);
      if ( StringCchPrintfW((va_list)&v38, SubKey, 79, L"CLSID\\%s", v54) >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &phkResult,
          0);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) >= 0 )
        {
          SHRegGetStringEx(0, phkResult, 0, 2u, pvData, 0x104u, (unsigned __int16 *)v22, (unsigned int)v24);
          SHRegGetStringEx(L"InProcServer32", phkResult, 0, 2u, v49, 0x104u, v23, v25);
          if ( (unsigned int)dword_69D41CD0 > 5 && _tlgKeywordOn(&dword_69D41CD0, 0x400000000000LL) )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v27[1] = 0;
            v31 = PathFindFileNameW(v49);
            v30 = pvData;
            v29 = v27;
            v27[0] = 1;
            _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v13,
              &v29,
              &v30,
              &v31,
              &FileNameW);
          }
        }
      }
      p_phkResult = (int *)&phkResult;
      goto LABEL_38;
    }
    if ( a3 )
    {
      if ( v10 < 0 )
        goto LABEL_44;
LABEL_39:
      v18 = v47.Data1;
      v47.Data1 = 0;
      pitem = v18;
      CDSA_Base<SAP_ITEM>::AppendItem(v28, &pitem, v11);
      v9 = 0;
      goto LABEL_40;
    }
    v45 = 0;
    LOBYTE(v55) = 2;
    v39 = -1;
    SHStringFromGUIDW(a6, v53, 39);
    v9 = StringCchPrintfW((va_list)v9, v51, 79, L"CLSID\\%s", v53);
    if ( v9 >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v45,
        0);
      v15 = (void *)RegOpenKeyExW(HKEY_CLASSES_ROOT, v51, 0, 1u, &v45);
      if ( v15 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
               v15,
               (unsigned int)v22,
               (const char *)v24,
               v26);
LABEL_36:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&v45);
        goto LABEL_40;
      }
      String = (void *)SHRegGetStringEx(
                         0,
                         v45,
                         L"DefaultIcon",
                         2u,
                         pszIconFile,
                         0x104u,
                         (unsigned __int16 *)v22,
                         (unsigned int)v24);
      v17 = (int)String;
      if ( (int)String < 0 )
      {
        v9 = -2147024894;
        if ( String != (void *)-2147024894 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
            String,
            (unsigned int)v22,
            (const char *)v24,
            v26);
          v9 = v17;
        }
        goto LABEL_36;
      }
      if ( pszIconFile[0] )
      {
        v38 = PathParseIconLocationW(pszIconFile);
        p_phkResult = (int *)&v45;
        Data1 = a6->Data1;
        v35 = *(_DWORD *)&a6->Data2;
        v36 = *(_DWORD *)a6->Data4;
        v37 = *(_DWORD *)&a6->Data4[4];
LABEL_38:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(p_phkResult);
        goto LABEL_39;
      }
      v9 = -2147020590;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
      (void *)v9,
      (unsigned int)v22,
      (const char *)v24,
      v26);
    goto LABEL_36;
  }
LABEL_40:
  v55 = -1;
  v19 = v47.Data1;
  if ( v47.Data1 )
  {
    v47.Data1 = 0;
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v9;
}
