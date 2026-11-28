/*
 * XREFs of ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z @ 0x1801F16C8
 * Callers:
 *     _generateRootNode @ 0x1801F204C (_generateRootNode.c)
 * Callees:
 *     _generateUserLogonCredNode @ 0x1801F1314 (_generateUserLogonCredNode.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1801F6528 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _generateContextNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct WWAN_CONTEXT_INFO *a3,
        unsigned int a4)
{
  OLECHAR *v7; // r14
  unsigned int v8; // edi
  struct IXMLDOMNode *v9; // rbx
  struct IXMLDOMNode **v11; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v12; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v13; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v14[2]; // [rsp+40h] [rbp-28h] BYREF

  v14[1] = (struct IXMLDOMNode *)-2LL;
  v14[0] = 0LL;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v8 = XcAddChildElement(a1, a2, (OLECHAR *)L"Context", v7, 0LL, v14);
  v9 = v14[0];
  if ( !v8
    && ((*(_BYTE *)a3 & 1) == 0
     || (v8 = XcAddChildElement(a1, v14[0], (OLECHAR *)L"AccessString", v7, (OLECHAR *)a3 + 4, 0LL)) == 0) )
  {
    v8 = (*(_BYTE *)a3 & 2) != 0 ? generateUserLogonCredNode(a1, v9, (__int64)a3, a4) : 0;
    if ( !v8 )
    {
      v8 = XcAddChildElementEnum(
             a1,
             v9,
             (OLECHAR *)L"Compression",
             v7,
             *((_DWORD *)a3 + 310),
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180336D70,
             2u,
             v11);
      if ( !v8 )
      {
        v8 = XcAddChildElementEnum(
               a1,
               v9,
               (OLECHAR *)L"AuthProtocol",
               v7,
               *((_DWORD *)a3 + 311),
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180336CF0,
               5u,
               v12);
        if ( !v8 && a4 >= 2 && (*(_BYTE *)a3 & 8) != 0 )
          v8 = XcAddChildElementEnum(
                 a1,
                 v9,
                 (OLECHAR *)L"IPType",
                 v7,
                 *((_DWORD *)a3 + 316),
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180336D90,
                 5u,
                 v13);
      }
    }
  }
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return v8;
}
