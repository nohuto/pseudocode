/*
 * XREFs of ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F7B24
 * Callers:
 *     WpParseAPProfileNode @ 0x1801F5604 (WpParseAPProfileNode.c)
 * Callees:
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3B30 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F5128 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x1801F59F0 (WcFreeDot11ACProfile.c)
 *     XwpParseAPSSIDConfig @ 0x1801F7CDC (XwpParseAPSSIDConfig.c)
 *     XwpParseAPMSMSettings @ 0x1801F815C (XwpParseAPMSMSettings.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwParseWlanAPProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, unsigned int *a3)
{
  unsigned int NodeStringValue; // ebx
  _DWORD *v7; // rdi
  LPVOID v8; // rax
  struct IXMLDOMNode *v10; // [rsp+88h] [rbp+10h] BYREF
  struct IXMLDOMNode *v11; // [rsp+90h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( a3 )
    *a3 = 0;
  NodeStringValue = XcGetNodeStringValue(
                      a1,
                      (const OLECHAR *)L"WLANAPProfile:name",
                      (char *)a2 + 24,
                      0x100uLL,
                      0,
                      0LL,
                      0LL);
  if ( !NodeStringValue )
  {
    v7 = Xc_Process_user_allocate(0x48uLL);
    if ( v7 )
    {
      *v7 = 1;
      v7[5] = 8;
      v7[4] = 1;
      v7[1] |= 3u;
      v7[6] = 0;
      NodeStringValue = XcGetFirstNode(a1, (const OLECHAR *)L"WLANAPProfile:SSIDConfig", &v11);
      if ( NodeStringValue == 1168 )
        NodeStringValue = 1206;
      if ( !NodeStringValue )
      {
        NodeStringValue = XwpParseAPSSIDConfig(v11, v7, a3);
        if ( !NodeStringValue )
        {
          NodeStringValue = XcGetFirstNode(a1, (const OLECHAR *)L"WLANAPProfile:MSM", &v10);
          if ( NodeStringValue == 1168 )
            NodeStringValue = 1206;
          if ( !NodeStringValue )
          {
            v8 = Xc_Process_user_allocate(0x1C0uLL);
            *((_QWORD *)v7 + 4) = v8;
            if ( v8 )
            {
              NodeStringValue = XwpParseAPMSMSettings(v10);
              if ( !NodeStringValue )
              {
                *((_QWORD *)a2 + 69) = v7;
                v7 = 0LL;
              }
            }
            else
            {
              NodeStringValue = GetLastError();
            }
          }
        }
      }
      if ( v7 )
        WcFreeDot11ACProfile(v7);
    }
    else
    {
      NodeStringValue = GetLastError();
    }
  }
  if ( v10 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
  if ( v11 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v11->Release)(v11);
  return NodeStringValue;
}
