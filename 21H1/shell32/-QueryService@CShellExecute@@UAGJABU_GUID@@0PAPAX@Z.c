/*
 * XREFs of ?QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x699057F9 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69905B67 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x6995598E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CShellExecute::QueryService(
        CShellExecute *this,
        const struct _GUID *Buf1,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  HRESULT Service; // esi
  char *v6; // eax
  bool v8; // zf
  void *v9; // ecx
  HRESULT v10; // eax
  bool v11; // zf
  char *Seed; // eax
  void **v13; // esi
  HRESULT Instance; // eax
  LPVOID v15; // esi
  int (__thiscall *v16)(_DWORD, LPVOID, _DWORD, GUID *, void **); // edi
  size_t v17; // [esp-4h] [ebp-38h]
  size_t v18; // [esp-4h] [ebp-38h]
  TelemetryCorrelationVectorServiceProvider *v19; // [esp-4h] [ebp-38h]
  void *v20; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+20h] [ebp-14h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v4 = 0;
  Service = -2147467263;
  LODWORD(v17) = 16;
  *a4 = 0;
  if ( !memcmp(Buf1, &SID_ShellExecute, v17) )
  {
    if ( *((_DWORD *)this + 13) )
      goto LABEL_15;
    v11 = *((_DWORD *)this + 28) == 0;
    goto LABEL_29;
  }
  LODWORD(v18) = 16;
  if ( !memcmp(Buf1, &IID_IWowExecuteCallback, v18) )
  {
    v8 = *((_DWORD *)this + 16) == 0;
    goto LABEL_19;
  }
  LODWORD(v18) = 16;
  if ( !memcmp(Buf1, &IID_IShellBrowser, v18) || (LODWORD(v18) = 16, !memcmp(Buf1, &SID_SInPlaceBrowser, v18)) )
  {
    if ( !*((_DWORD *)this + 17) )
      goto LABEL_15;
    ppv[0] = 0;
    v22 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_ShellWindows, 0, 5u, &_GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, ppv);
    Service = Instance;
    if ( Instance >= 0 )
    {
      v20 = 0;
      LOBYTE(v22) = 1;
      v15 = ppv[0];
      v16 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)ppv[0] + 12);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      Service = v16(v16, v15, *((_DWORD *)this + 17), &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v20);
      if ( Service >= 0 )
        Service = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v20 + 12))(
                    *(_DWORD *)(*(_DWORD *)v20 + 12),
                    v20,
                    Buf1,
                    a3,
                    a4);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    goto LABEL_24;
  }
  LODWORD(v18) = 16;
  if ( !memcmp(Buf1, &IID_IDDEConnected, v18) )
  {
    v11 = (*((_DWORD *)this + 25) & 0x100100) == 0;
LABEL_29:
    if ( !v11 )
      goto LABEL_15;
LABEL_30:
    v10 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_23;
  }
  LODWORD(v18) = 16;
  if ( !memcmp(Buf1, &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244, v18) )
  {
    if ( (*((_DWORD *)this + 25) & 0x8000) != 0 )
      goto LABEL_30;
    goto LABEL_28;
  }
  LODWORD(v18) = 16;
  if ( !memcmp(Buf1, &IID_ICreatingProcessError, v18) )
    goto LABEL_30;
  LODWORD(v18) = 16;
  if ( memcmp(Buf1, &IID_IOpenWithTypeOverride, v18) )
  {
    LODWORD(v18) = 16;
    if ( memcmp(Buf1, &_GUID_2e228ba3_ea25_4378_97b6_d574faeba356, v18) )
    {
      LODWORD(v18) = 16;
      if ( memcmp(Buf1, &SID_ShouldShowCreateProcessUIUnderShellExecute, v18) )
      {
        LODWORD(v18) = 16;
        if ( !memcmp(Buf1, &guidService, v18) )
        {
          v8 = *((_DWORD *)this + 39) == 0;
        }
        else
        {
          v6 = 0;
          ppv[0] = 0;
          while ( 1 )
          {
            LODWORD(v18) = 16;
            if ( !memcmp(Buf1, *(const void **)((char *)&off_6981EF38 + (_DWORD)v6), v18) )
              break;
            ++v4;
            v6 = (char *)ppv[0] + 8;
            ppv[0] = v6;
            if ( (unsigned int)v6 >= 0x18 )
              goto LABEL_15;
          }
          v8 = (dword_6981EF34[2 * v4] & *((_DWORD *)this + 25)) == 0;
        }
        goto LABEL_19;
      }
LABEL_28:
      v11 = (*((_DWORD *)this + 25) & 0x400) == 0;
      goto LABEL_29;
    }
    v9 = (void *)*((_DWORD *)this + 35);
    if ( v9 )
    {
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
              v9,
              (int)a4);
LABEL_23:
      Service = v10;
      goto LABEL_24;
    }
    Service = IUnknown_QueryService(*((IUnknown **)this + 34), Buf1, a3, a4);
    if ( Service != -2147467263 )
      return Service;
    Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed(ppv);
    v13 = (void **)((char *)this + 140);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(
      (TelemetryCorrelationVectorServiceProvider **)this + 35,
      Seed);
    if ( ppv[0] )
    {
      v19 = (TelemetryCorrelationVectorServiceProvider *)ppv[0];
      ppv[0] = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v19);
    }
    if ( *v13 )
    {
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
              *v13,
              (int)a4);
      goto LABEL_23;
    }
    Service = -2147024882;
LABEL_24:
    if ( Service != -2147467263 )
      return Service;
    goto LABEL_15;
  }
  if ( (*((_DWORD *)this + 25) & 0x10003) != 1 )
    goto LABEL_15;
  v8 = !IsFileExtension(*((_WORD **)this + 14));
LABEL_19:
  if ( !v8 )
    goto LABEL_30;
LABEL_15:
  LODWORD(v18) = 16;
  if ( memcmp(Buf1, &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c, v18) )
    return IUnknown_QueryService(*((IUnknown **)this + 34), Buf1, a3, a4);
  return Service;
}
