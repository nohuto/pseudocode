/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AAEJPAUIAssociationArray@@@Z @ 0x69974EBD (-_ExecuteAssoc@CShellExecute@@AAEJPAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A393B5 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z @ 0x69A72594 (-WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z.c)
 */

void *__thiscall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IExecuteCommand *a2,
        struct IAssociationArray *a3)
{
  void *v4; // esi
  const WCHAR *v6; // ecx
  const WCHAR *v7; // eax
  const WCHAR *v8; // eax
  int (__thiscall *v9)(_DWORD, void *, int, _DWORD, const unsigned __int16 **); // esi
  unsigned int v10; // kr00_4
  const WCHAR *v11; // eax
  bool v12; // al
  void *v13; // edx
  void *v14; // edi
  void *v15; // ecx
  void *v16; // eax
  int v17; // [esp-4h] [ebp-B4h]
  struct wil::ThreadErrorContext *v18; // [esp+0h] [ebp-B0h]
  char *v19; // [esp+4h] [ebp-ACh]
  const struct DiagnosticsInfo *v20; // [esp+8h] [ebp-A8h]
  _BYTE v21[12]; // [esp+10h] [ebp-A0h] BYREF
  void **v22; // [esp+1Ch] [ebp-94h]
  CShellExecute *v23; // [esp+20h] [ebp-90h]
  LPVOID *v24; // [esp+24h] [ebp-8Ch]
  LPVOID *v25; // [esp+28h] [ebp-88h]
  LARGE_INTEGER *v26; // [esp+2Ch] [ebp-84h]
  LARGE_INTEGER *p_PerformanceCount; // [esp+30h] [ebp-80h]
  struct DiagnosticsInfo v28; // [esp+34h] [ebp-7Ch] BYREF
  int v29; // [esp+3Ch] [ebp-74h]
  __int16 v30; // [esp+40h] [ebp-70h]
  LPVOID *v31; // [esp+44h] [ebp-6Ch]
  LPITEMIDLIST ppidl; // [esp+48h] [ebp-68h] BYREF
  char v33; // [esp+4Ch] [ebp-64h]
  bool v34; // [esp+53h] [ebp-5Dh]
  void *v35; // [esp+54h] [ebp-5Ch] BYREF
  LPVOID v36; // [esp+58h] [ebp-58h] BYREF
  _DWORD v37[4]; // [esp+5Ch] [ebp-54h] BYREF
  char *v38; // [esp+6Ch] [ebp-44h] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+70h] [ebp-40h] BYREF
  LARGE_INTEGER v40; // [esp+78h] [ebp-38h] BYREF
  IBindCtx *pbc; // [esp+80h] [ebp-30h] BYREF
  const unsigned __int16 *v42; // [esp+84h] [ebp-2Ch] BYREF
  int v43; // [esp+88h] [ebp-28h]
  int v44; // [esp+8Ch] [ebp-24h]
  LPVOID pv; // [esp+90h] [ebp-20h] BYREF
  int v46; // [esp+94h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+98h] [ebp-18h] BYREF
  LPVOID v48[4]; // [esp+9Ch] [ebp-14h] BYREF
  int v49; // [esp+ACh] [ebp-4h]
  int retaddr; // [esp+B4h] [ebp+4h]

  v17 = *((_DWORD *)this + 19);
  v35 = a3;
  v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, int), struct IExecuteCommand *, int))a2->lpVtbl->SetShowWindow)(
                 a2->lpVtbl->SetShowWindow,
                 a2,
                 v17);
  if ( (int)v4 < 0 )
    goto LABEL_2;
  if ( *((_DWORD *)this + 30) )
  {
    v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, POINT), struct IExecuteCommand *, _DWORD, _DWORD))a2->lpVtbl->SetPosition)(
                   a2->lpVtbl->SetPosition,
                   a2,
                   *((_DWORD *)this + 20),
                   *((_DWORD *)this + 21));
    if ( (int)v4 < 0 )
      goto LABEL_2;
  }
  v6 = (const WCHAR *)*((_DWORD *)this + 36);
  v7 = v6;
  if ( !v6 )
    v7 = &pszSubIdList;
  if ( *v7 )
  {
    if ( !v6 )
      v6 = &pszSubIdList;
    v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, LPCWSTR), struct IExecuteCommand *, const WCHAR *))a2->lpVtbl->SetDirectory)(
                   a2->lpVtbl->SetDirectory,
                   a2,
                   v6);
    if ( (int)v4 < 0 )
      goto LABEL_2;
  }
  if ( *((_DWORD *)this + 12)
    && (v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, LPCWSTR), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetParameters)(
                       a2->lpVtbl->SetParameters,
                       a2,
                       *((_DWORD *)this + 12)),
        (int)v4 < 0)
    || (v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, BOOL), struct IExecuteCommand *, int))a2->lpVtbl->SetNoShowUI)(
                       a2->lpVtbl->SetNoShowUI,
                       a2,
                       *((_DWORD *)this + 25) & 0x400),
        (int)v4 < 0) )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v4,
      (unsigned int)v18,
      v19,
      (int)v20);
    return v4;
  }
  else
  {
    v48[0] = 0;
    v49 = 0;
    v36 = (LPVOID)*((_DWORD *)this + 10);
    v8 = (const WCHAR *)*((_DWORD *)this + 38);
    if ( !v8 )
      v8 = &pszSubIdList;
    if ( *v8 )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v42 = 0;
      v43 = 0;
      v44 = 0;
      LOBYTE(v49) = 1;
      v9 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, const unsigned __int16 **))(*(_DWORD *)v35 + 12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
      v43 = -1;
      v44 = -1;
      if ( v9(v9, v35, 33619975, *((_DWORD *)this + 13), &v42) < 0 )
      {
        v23 = this;
        v22 = &v35;
        v24 = v48;
        v25 = &v36;
        v26 = &v40;
        p_PerformanceCount = &PerformanceCount;
        v28.cost = retaddr;
        v28.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp";
        v29 = 0;
        v30 = 1783;
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
        LOBYTE(v49) = 4;
        if ( (int)lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator()() < 0 )
          wil::details::ReportFeatureError((wil::details *)0x7CDCB1, &v28, v18, (unsigned int)v19, v20);
        wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v21);
      }
      else
      {
        v37[1] = -1;
        v37[3] = -1;
        v37[0] = 0;
        v37[2] = 0;
        v38 = 0;
        LOBYTE(v49) = 2;
        v10 = wcslen(v42);
        if ( _AllocStringWorker<CTCoAllocPolicy>(v42, v10, v10, &v38) >= 0
          && CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)v37, 1) )
        {
          CShellExecute::CreateParsingBindCtx((struct BINDCTX_PARAM *)&pbc, 1);
          LOBYTE(v49) = 3;
          v31 = v48;
          v11 = (const WCHAR *)*((_DWORD *)this + 38);
          ppidl = 0;
          v33 = 1;
          if ( !v11 )
            v11 = &pszSubIdList;
          v12 = SHParseDisplayName(v11, pbc, &ppidl, 0, 0) >= 0;
          v34 = v12;
          if ( v33 )
          {
            v13 = *v31;
            *v31 = ppidl;
            if ( v13 )
              CoTaskMemFree(v13);
            v12 = v34;
          }
          if ( v12 )
            v36 = v48[0];
          QueryPerformanceCounter(&v40);
          FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v40, (int)v18);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)v37);
      }
      LOBYTE(v49) = 5;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
    }
    pv = 0;
    ppvOut = 0;
    LOBYTE(v49) = 7;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 34),
           (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
           &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           &ppvOut) >= 0
      && HiddenProperties_CreateIDListWithPropStore(ppvOut, &pv) >= 0 )
    {
      v36 = pv;
    }
    v46 = 0;
    LOBYTE(v49) = 8;
    v14 = (void *)STORAGE_SHCreateShellItemArrayFromIDLists(1, &v36, &v46);
    if ( (int)v14 >= 0
      && (v14 = (void *)IUnknown_SetSelection((struct IUnknown *)v18, (struct IShellItemArray *)v19), (int)v14 >= 0) )
    {
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v14,
        (unsigned int)v18,
        v19,
        (int)v20);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v46);
    LOBYTE(v49) = 6;
    v15 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    LOBYTE(v49) = 9;
    CoTaskMemFree(pv);
    v49 = -1;
    v16 = v48[0];
    v48[0] = 0;
    if ( v16 )
      CoTaskMemFree(v16);
    return v14;
  }
}
