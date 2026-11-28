/*
 * XREFs of ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x1801EB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x18009CEC4 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x1801EC9E4 (-_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801ECBF4 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTrustedCertificateList::AddRecord(
        CTrustedCertificateList *this,
        const struct OPERATOR_TRUSTED_CERTIFICATE *a2)
{
  __int64 v4; // rcx
  CTrustedCertificate *v5; // rbx
  CTrustedCertificate *v6; // rdi
  int v7; // eax
  int v8; // r12d
  __int64 v9; // rcx
  CTrustedCertificate *v10; // rbx
  unsigned __int64 v11; // r15
  int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  CTrustedCertificate *v16; // [rsp+80h] [rbp+18h] BYREF
  CTrustedCertificate *v17; // [rsp+88h] [rbp+20h]

  v15 = -2LL;
  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0LL;
  v17 = 0LL;
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(v4 + 16), 0xAu, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
      {
        WPP_SF_(*(_QWORD *)(v4 + 16), 0xBu, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
        v4 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
        WPP_SF_(*(_QWORD *)(v4 + 16), 0x10u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
    }
  }
  v6 = 0LL;
  v14 = 0LL;
  v7 = ATL::CComObject<CTrustedCertificate>::CreateInstance(&v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = v16;
    CTrustedCertificate::_Initialize(v16, a2);
    if ( v10 )
    {
      (*(void (__fastcall **)(CTrustedCertificate *))(*(_QWORD *)v10 + 8LL))(v10);
      v6 = v10;
    }
    v5 = v6;
    v14 = 0LL;
    v17 = v6;
    goto LABEL_25;
  }
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_30;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids, v7);
LABEL_25:
    v9 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && *(_BYTE *)(v9 + 25) >= 5u && (*(_DWORD *)(v9 + 28) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(v9 + 16), 0x12u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
    v9 = WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v8 >= 0 )
  {
    try
    {
      v11 = *((_QWORD *)this + 9);
      if ( v11 >= *((_QWORD *)this + 10)
        && !ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
              (__int64)this + 64,
              v11 + 1) )
      {
        ATL::AtlThrowImpl(-2147024882);
      }
      *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v11) = v5;
      if ( v5 )
        (*(void (__fastcall **)(CTrustedCertificate *))(*(_QWORD *)v5 + 8LL))(v5);
      ++*((_QWORD *)this + 9);
      v5 = 0LL;
      v17 = 0LL;
    }
    catch ( ATL::CAtlException v13 )
    {
      LODWORD(v16) = v13;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids, v13);
      }
      v5 = v17;
      v8 = (int)v16;
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  if ( (_UNKNOWN *)v9 == &WPP_GLOBAL_Control )
    goto LABEL_46;
  if ( *(_BYTE *)(v9 + 25) >= 2u && (*(_DWORD *)(v9 + 28) & 0x20000) != 0 )
  {
    WPP_SF_d(*(_QWORD *)(v9 + 16), 0x19u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids, v8);
LABEL_41:
    v9 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && *(_BYTE *)(v9 + 25) >= 5u && (*(_DWORD *)(v9 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v9 + 16), 0x1Au, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
LABEL_46:
  if ( v5 )
    (*(void (__fastcall **)(CTrustedCertificate *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
