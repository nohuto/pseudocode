/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004B378
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004B2F0 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800908A0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800CB948 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x18010FB58 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180110000 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x18020AB28 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  int ShellFolderTypeFromRegistry; // r8d
  __int64 v14; // rdx
  OLECHAR *v15; // rcx
  OLECHAR v16; // ax
  OLECHAR *v17; // rax
  BSTR v18; // rax
  __int64 v20; // rax
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  void *v25; // rdx
  unsigned int (*v26)(void); // rax
  __int64 v27; // rax
  LONG v28; // eax
  __int64 v29; // rcx
  void *v30[2]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v32; // [rsp+50h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-19h] BYREF

  v8 = -2147221244;
  v9 = 0;
  if ( !a2 )
  {
    v21 = a3 - 22;
    if ( v21 )
    {
      if ( v21 != 1 )
        return v8;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DefView_ExecStop_Start);
      v8 = 0;
      *((_DWORD *)this + 320) = 1;
      v23 = *((_QWORD *)this + 154);
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
      v24 = *((_QWORD *)this + 152);
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 400LL))(v24);
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 281));
      v22 = *((_QWORD *)this + 105);
      if ( v22 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, 103LL, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v25 = &Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v25 = &Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer(v22, v25);
    return v8;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
  {
    v20 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v20 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v20 )
    {
      v27 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
        v27 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
      if ( !v27 && a3 == 41 && a6 )
      {
        v28 = -1;
        LODWORD(v30[0]) = -1;
        v29 = *((_QWORD *)this + 105);
        if ( v29 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v29 + 24LL))(v29, 59LL, a4, v30);
          v28 = (LONG)v30[0];
        }
        a6->vt = 3;
        a6->lVal = v28;
        return 0;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 104:
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 69),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                 pv) >= 0 )
          {
            LOBYTE(v9) = *((_DWORD *)this + 202) != 0;
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv[0] + 64LL))(pv[0], v9);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
          }
          return 0LL;
        case 9:
          return (*((_DWORD *)this + 200) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 154) && (int)RtlQueryResourcePolicy(0LL, 0LL, v30, 4LL) >= 0 && SLODWORD(v30[0]) <= 10 )
          {
            pv[0] = 0LL;
            if ( (int)IUnknown_QueryObject(
                        *((struct IUnknown **)this + 154),
                        &OID_ImageManager,
                        &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                        pv) >= 0 )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 56LL))(pv[0]);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pv);
          }
          return 0LL;
      }
    }
    return v8;
  }
  if ( !a3 )
  {
    v26 = *(unsigned int (**)(void))(**((_QWORD **)this + 163) + 272LL);
    return v26();
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    v26 = *(unsigned int (**)(void))(**((_QWORD **)this + 163) + 280LL);
    return v26();
  }
  if ( v11 != 1 )
    return v8;
  *(_OWORD *)&a6->vt = 0LL;
  a6->pRecInfo = 0LL;
  if ( !*((_DWORD *)this + 109) )
    return 0LL;
  a6->vt = 8;
  v12 = *((_QWORD *)this + 105);
  if ( v12 )
    ShellFolderTypeFromRegistry = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v12 + 24LL))(
                                    v12,
                                    94LL,
                                    0LL,
                                    &v32);
  else
    ShellFolderTypeFromRegistry = -2147467263;
  if ( ShellFolderTypeFromRegistry < 0 && a4 )
    ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 67), &v32);
  v14 = 25LL;
  v15 = psz;
  do
  {
    if ( v14 == -2147483621 )
      break;
    v16 = *(OLECHAR *)((char *)v15 + (char *)L"Default" - (char *)psz);
    if ( !v16 )
      break;
    *v15++ = v16;
    --v14;
  }
  while ( v14 );
  v17 = v15 - 1;
  if ( v14 )
    v17 = v15;
  *v17 = 0;
  if ( ShellFolderTypeFromRegistry >= 0 )
  {
    *(struct _GUID *)pv = v32;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pv, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v30) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v30[0] + 64LL))(v30[0], pv) >= 0 )
      {
        StringCchCopyW(psz, 0x19uLL, (const unsigned __int16 *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30[0] + 16LL))(v30[0]);
    }
  }
  v18 = SysAllocString(psz);
  a6->llVal = (LONGLONG)v18;
  if ( v18 )
    return 0LL;
  return 2147942414LL;
}
