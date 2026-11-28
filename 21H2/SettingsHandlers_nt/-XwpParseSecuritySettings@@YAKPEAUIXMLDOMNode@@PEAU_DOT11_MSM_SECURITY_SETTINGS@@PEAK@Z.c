/*
 * XREFs of ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1801F8954
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F8F6C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F5438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1801F5688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1801F5788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F67C8 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x1801F6F90 (WcFreeDot11MsmSecProfile.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F83A0 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F86B8 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802259D4 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseSecuritySettings(
        struct IXMLDOMNode *a1,
        struct _DOT11_MSM_SECURITY_SETTINGS *a2,
        unsigned int *a3)
{
  unsigned int SingleNode; // eax
  unsigned int LastError; // edi
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v7; // rax
  unsigned int *v8; // r8
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v9; // rbx
  struct _ONEX_CONNECTION_PROFILE *v10; // rcx
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  struct IXMLDOMNode *v13; // [rsp+48h] [rbp-18h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v14[2]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+A8h] [rbp+48h] BYREF

  v14[1] = (struct _ONEX_CONNECTION_PROFILE *)-2LL;
  v13 = 0LL;
  v14[0] = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:MSM/WLANProfile:security", &v13);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_36;
  }
  if ( !SingleNode )
  {
    v7 = (struct DOT11_MSMSEC_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x98uLL);
    v9 = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      goto LABEL_33;
    }
    LastError = XwpParseAuthEncryptionPair(v13, v7, v8);
    if ( !LastError )
    {
      if ( *((_DWORD *)v9 + 4) )
      {
        LastError = XwpParseSharedKey(v13, v9, a3);
        if ( LastError )
          goto LABEL_34;
        LastError = XcGetNodeDWORDValue(v13, (const OLECHAR *)L"WLANProfile:keyIndex", &v12, 0, 3u, 1, 0, &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
        {
          *(_DWORD *)v9 |= 4u;
          *((_DWORD *)v9 + 14) = v12;
        }
        LastError = XcGetNodeEnumValue(
                      v13,
                      (const OLECHAR *)L"WLANProfile:PMKCacheMode",
                      (LPCWSTR *)&off_18027E250,
                      2u,
                      (unsigned int *)v9 + 28,
                      1,
                      2u,
                      &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
          *(_DWORD *)v9 |= 0x20u;
        LastError = XcGetNodeDWORDValue(v13, (const OLECHAR *)L"WLANProfile:PMKCacheTTL", &v12, 5u, 0x5A0u, 1, 0, &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
        {
          *(_DWORD *)v9 |= 0x80u;
          *((_DWORD *)v9 + 30) = 60 * v12;
        }
        LastError = XcGetNodeDWORDValue(v13, (const OLECHAR *)L"WLANProfile:PMKCacheSize", &v12, 1u, 0xFFu, 1, 0, &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
        {
          *(_DWORD *)v9 |= 0x40u;
          *((_DWORD *)v9 + 29) = v12;
        }
        LastError = XcGetNodeEnumValue(
                      v13,
                      (const OLECHAR *)L"WLANProfile:preAuthMode",
                      (LPCWSTR *)&off_18027E230,
                      2u,
                      (unsigned int *)v9 + 26,
                      1,
                      1u,
                      &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
          *(_DWORD *)v9 |= 8u;
        LastError = XcGetNodeDWORDValue(
                      v13,
                      (const OLECHAR *)L"WLANProfile:preAuthThrottle",
                      &v12,
                      1u,
                      0x10u,
                      1,
                      0,
                      &v15);
        if ( LastError )
          goto LABEL_34;
        if ( v15 )
        {
          *(_DWORD *)v9 |= 0x10u;
          *((_DWORD *)v9 + 27) = v12;
        }
      }
      if ( !*((_DWORD *)v9 + 8) && *((_DWORD *)v9 + 4) )
      {
LABEL_32:
        *(_QWORD *)a2 = v9;
LABEL_33:
        if ( !LastError )
          goto LABEL_36;
        goto LABEL_34;
      }
      LastError = XoParseOnexProfile(v13, v14, a3);
      if ( !LastError )
      {
        v10 = v14[0];
        if ( v14[0] )
        {
          *((_DWORD *)v9 + 10) = *((_DWORD *)v14[0] + 1);
          *((_QWORD *)v9 + 6) = v10;
        }
        goto LABEL_32;
      }
    }
LABEL_34:
    if ( v9 )
      WcFreeDot11MsmSecProfile(v9);
  }
LABEL_36:
  if ( v13 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
  return LastError;
}
