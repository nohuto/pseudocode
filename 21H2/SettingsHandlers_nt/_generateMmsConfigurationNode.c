/*
 * XREFs of _generateMmsConfigurationNode @ 0x1801F1D78
 * Callers:
 *     _generateRootNode @ 0x1801F204C (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall generateMmsConfigurationNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        __int64 a3,
        unsigned int a4)
{
  OLECHAR *v7; // r14
  unsigned __int32 v8; // edi
  struct IXMLDOMNode *v9; // rbx
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  struct IXMLDOMNode *v11; // [rsp+90h] [rbp+40h] BYREF

  if ( !*(_WORD *)a3 && !*(_DWORD *)(a3 + 516) )
    return 0LL;
  v11 = 0LL;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v8 = XcAddChildElement(a1, a2, (OLECHAR *)L"MmsConfiguration", v7, 0LL, &v11);
  v9 = v11;
  if ( !v8 && (!*(_WORD *)a3 || (v8 = XcAddChildElement(a1, v11, (OLECHAR *)L"MmscUrl", v7, (OLECHAR *)a3, 0LL)) == 0) )
  {
    if ( *(_DWORD *)(a3 + 512) )
    {
      VariantInit(&pvarg);
      pvarg.vt = 3;
      pvarg.lVal = *(_DWORD *)(a3 + 512);
      if ( VariantChangeType(&pvarg, &pvarg, 0, 8u) < 0 )
      {
        v8 = (VariantChangeType(&pvarg, &pvarg, 0, 8u) & 0x1FFF0000) == 0x70000
           ? (unsigned __int16)VariantChangeType(&pvarg, &pvarg, 0, 8u)
           : VariantChangeType(&pvarg, &pvarg, 0, 8u);
        if ( v8 )
          goto LABEL_26;
      }
      v8 = XcAddChildElement(a1, v9, (OLECHAR *)L"MmscPort", v7, pvarg.bstrVal, 0LL);
      if ( v8 )
        goto LABEL_26;
      VariantClear(&pvarg);
    }
    if ( *(_DWORD *)(a3 + 516) )
    {
      VariantInit(&pvarg);
      pvarg.vt = 3;
      pvarg.lVal = *(_DWORD *)(a3 + 516);
      if ( VariantChangeType(&pvarg, &pvarg, 0, 8u) >= 0
        || ((VariantChangeType(&pvarg, &pvarg, 0, 8u) & 0x1FFF0000) != 0x70000
          ? (v8 = VariantChangeType(&pvarg, &pvarg, 0, 8u))
          : (v8 = (unsigned __int16)VariantChangeType(&pvarg, &pvarg, 0, 8u)),
            !v8) )
      {
        v8 = XcAddChildElement(a1, v9, (OLECHAR *)L"MmsMaximumMessageSize", v7, pvarg.bstrVal, 0LL);
      }
LABEL_26:
      VariantClear(&pvarg);
    }
  }
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return v8;
}
