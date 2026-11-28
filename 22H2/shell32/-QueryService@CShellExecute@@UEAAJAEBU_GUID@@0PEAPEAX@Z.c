/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180087DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180071EE8 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800723B0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C05D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FEAC4 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall CShellExecute::QueryService(
        CShellExecute *this,
        GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  CShellExecute *v7; // rbp
  unsigned int v8; // ebx
  HRESULT CanCastTo; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  SID **v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  HRESULT result; // eax
  bool v25; // zf
  const GUID *v26; // rcx
  void *v27; // r8
  _QWORD *v28; // r9
  const GUID *v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // r9
  const GUID *v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // r9
  __int64 v35; // r8
  _QWORD *v36; // r9
  int v37; // eax
  char *Seed; // rax
  const GUID *v39; // rcx
  const GUID *v40; // rcx
  void *v41; // r8
  const GUID *v42; // rcx
  void *v43; // r8
  HRESULT v44; // eax
  LPVOID v45; // rbx
  __int64 (__fastcall *v46)(LPVOID, _QWORD, GUID *, __int64 *); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v48; // [rsp+38h] [rbp-50h] BYREF

  v7 = this;
  v8 = 0;
  *a4 = 0LL;
  CanCastTo = -2147467263;
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v10 )
  {
    if ( !*((_QWORD *)this + 13) && !*((_DWORD *)this + 49) )
      goto LABEL_47;
    goto LABEL_39;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v11 )
  {
    if ( *((_QWORD *)this + 16) )
      goto LABEL_47;
    goto LABEL_39;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_65;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v13 )
  {
LABEL_65:
    if ( !*((_QWORD *)this + 17) )
      goto LABEL_39;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v44 = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    CanCastTo = v44;
    if ( v44 >= 0 )
    {
      v48 = 0LL;
      v45 = ppv;
      v46 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
      CanCastTo = v46(v45, *((_QWORD *)v7 + 17), &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v48);
      if ( CanCastTo >= 0 )
        CanCastTo = (*(__int64 (__fastcall **)(__int64, GUID *, const struct _GUID *, void **))(*(_QWORD *)v48 + 24LL))(
                      v48,
                      guidService,
                      a3,
                      a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_56;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v14 )
  {
    if ( (*((_DWORD *)this + 46) & 0x100100) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v15 )
  {
    v37 = *((_DWORD *)this + 46);
    if ( (v37 & 0x8000) != 0 || (v37 & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v16 )
    goto LABEL_47;
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v17 )
  {
    if ( (*((_DWORD *)this + 46) & 0x10003) != 1 )
      goto LABEL_39;
    v25 = !IsFileExtension(*((const unsigned __int16 **)this + 14));
    goto LABEL_45;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v18 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v26, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *v31 = v30;
          CanCastTo = 0;
          goto LABEL_54;
        }
        if ( !InlineIsEqualGUID(v29, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          if ( InlineIsEqualGUID(v32, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *v36 = v35;
            CanCastTo = 0;
            goto LABEL_54;
          }
          goto LABEL_76;
        }
        *v34 = v33;
        CanCastTo = 0;
        goto LABEL_55;
      }
      *v28 = v27;
    }
    else
    {
      result = IUnknown_QueryService(*((IUnknown **)this + 28), guidService, a3, a4);
      if ( result != -2147467263 )
        return result;
      Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&ppv);
      Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((__int64 *)v7 + 29, Seed);
      if ( ppv )
      {
        ppv = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
      }
      if ( !*((_QWORD *)v7 + 29) )
        return -2147024882;
      *a4 = 0LL;
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v39, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *a4 = v41;
          CanCastTo = 0;
          goto LABEL_54;
        }
        if ( !InlineIsEqualGUID(v40, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          if ( InlineIsEqualGUID(v42, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *a4 = (void *)v35;
            CanCastTo = 0;
            goto LABEL_54;
          }
LABEL_76:
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v35 + 8), a3, a4);
          if ( CanCastTo == -2147467262 )
            CanCastTo = -2147467262;
LABEL_54:
          if ( CanCastTo < 0 )
            goto LABEL_56;
          goto LABEL_55;
        }
        *a4 = v43;
        CanCastTo = 0;
LABEL_55:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_56;
      }
      *a4 = v27;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
    CanCastTo = 0;
LABEL_56:
    if ( CanCastTo != -2147467263 )
      return CanCastTo;
    goto LABEL_39;
  }
  v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v19 )
  {
    if ( (*((_DWORD *)this + 46) & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v20 = *(_QWORD *)&guidService->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x40AAF578E1380B20LL )
    v20 = *(_QWORD *)guidService->Data4 - 0x36081BD12BA27DBBLL;
  if ( !v20 )
  {
    if ( *((_QWORD *)this + 33) )
      goto LABEL_47;
    goto LABEL_39;
  }
  v21 = &off_1805D29B0;
  while ( 1 )
  {
    v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v21)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v21)->Revision )
      v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v21)->SubAuthority;
    if ( !v22 )
      break;
    ++v8;
    v21 += 2;
    if ( v8 >= 3 )
      goto LABEL_39;
  }
  v25 = (*((_DWORD *)&unk_1805D29A8 + 4 * (int)v8) & *((_DWORD *)v7 + 46)) == 0;
LABEL_45:
  if ( !v25 )
  {
    this = v7;
LABEL_47:
    CanCastTo = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_56;
  }
LABEL_39:
  v23 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v23 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( !v23 )
    return CanCastTo;
  return IUnknown_QueryService(*((IUnknown **)v7 + 28), guidService, a3, a4);
}
