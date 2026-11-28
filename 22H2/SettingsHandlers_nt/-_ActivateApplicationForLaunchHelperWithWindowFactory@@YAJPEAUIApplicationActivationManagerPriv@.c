/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18020F8B4
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18020FC40 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB7F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180223D18 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int v9; // eax
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  unsigned int v12; // esi
  char *v13; // rax
  char *v14; // rbx
  char *v15; // rdi
  int v16; // ebx
  __int64 v17; // rcx
  __int64 *v18; // rax
  HRESULT Site; // eax
  __int64 v20; // rdi
  PVOID Reserved1; // rbx
  IUnknown *v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punkSite; // [rsp+60h] [rbp-A8h] BYREF
  APTTYPE pAptType[2]; // [rsp+68h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-98h]
  LPVOID pv[3]; // [rsp+78h] [rbp-90h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+90h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v35[3]; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v37[4]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v38[4]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v35[2] = -2LL;
  punk = a1;
  *a8 = 0;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v9 = ParseAppUserModelId(L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App", 0LL, (unsigned __int16 **)pv);
  v10 = (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
  if ( v9 >= 0 )
    v10 = (const WCHAR *)pv[0];
  v27 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v38, v10);
  v34 = v38[0];
  v11 = &pszDefault;
  if ( a3 )
    v11 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v37, v11);
  v33 = v37[0];
  v35[0] = &v33;
  v35[1] = &v34;
  if ( CoGetApartmentType(pAptType, &pAptQualifier) < 0 || pAptType[0] && pAptType[0] != APTTYPE_MAINSTA )
    v12 = 33;
  else
    v12 = 65;
  LODWORD(v25) = 0;
  v26 = 0LL;
  hstringHeader.Reserved.Reserved1 = v35;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v26;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v25;
  v13 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v15 = 0LL;
  if ( v13 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v13);
    *(HSTRING_HEADER *)(v14 + 16) = hstringHeader;
    *(_QWORD *)v14 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8b199a0feb076873244f725fed1af37_>::`vftable';
    v15 = v14;
  }
  v16 = SHTaskPoolQueueTask(1LL, v12, 0LL);
  if ( v15 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v16 >= 0 )
  {
    v16 = v25;
    if ( (int)v25 >= 0 )
    {
      v17 = v26;
      if ( !v26 )
      {
        v16 = 0;
        goto LABEL_20;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
              v26,
              &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
              &v27);
    }
  }
  v17 = v26;
LABEL_20:
  if ( v17 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v16 >= 0 )
  {
    punkSite = 0LL;
    v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&punkSite);
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)v18);
    v16 = Site;
    if ( Site >= 0 )
    {
      v20 = v27;
      if ( WindowsCreateStringReference(
             L"Windows.Launch",
             0xEu,
             (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
             (HSTRING *)&hstringHeader) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      Reserved1 = hstringHeader.Reserved.Reserved1;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v37,
        (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App");
      v16 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, PVOID, __int64, _QWORD, _DWORD *))punk->__vftable[1].QueryInterface)(
              punk,
              v37[0],
              a7,
              Reserved1,
              v20,
              0LL,
              a8);
      IUnknown_SetSite(punk, punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    v22 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v22->Release)(v22);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v16);
  }
  v23 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v16;
}
