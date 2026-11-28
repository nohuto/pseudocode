/*
 * XREFs of ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x1801E98A4
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1801E5950 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801E9F64 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificateList_CreateInstance(struct ITrustedCertificateListInternal **a1)
{
  __int64 v2; // rcx
  struct ITrustedCertificateListInternal *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  struct ITrustedCertificateListInternal *v7; // rdi
  struct ITrustedCertificateListInternal *v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h]

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      {
        WPP_SF_(*(_QWORD *)(v2 + 16), 0xBu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
        v2 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
        WPP_SF_(*(_QWORD *)(v2 + 16), 0x10u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
    }
  }
  v3 = 0LL;
  v10 = 0LL;
  v4 = ATL::CComObject<CTrustedCertificateList>::CreateInstance(&v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(struct ITrustedCertificateListInternal *))(*(_QWORD *)v9 + 8LL))(v9);
      v3 = v7;
    }
    v10 = 0LL;
    *a1 = v3;
    goto LABEL_21;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids, v4);
LABEL_21:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x12u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
  return v5;
}
