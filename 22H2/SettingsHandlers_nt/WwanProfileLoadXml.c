/*
 * XREFs of WwanProfileLoadXml @ 0x1801EFB50
 * Callers:
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1801EDAE0 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     WwanProfileCleanup @ 0x1801EE010 (WwanProfileCleanup.c)
 *     _parseProfile @ 0x1801EFA70 (_parseProfile.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1801F3508 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x1801F3A60 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1801F4718 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WwanProfileLoadXml(
        struct WWAN_PROFILE *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  struct IXMLDOMNode *v7; // rdi
  unsigned int LoadError; // esi
  const unsigned __int16 *v9; // rdx
  struct IXMLDOMDocument2 *v10; // rbx
  struct IXMLDOMDocument2 *v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  *((_DWORD *)a1 + 983) = 0;
  v12 = 0LL;
  v13 = 0;
  LoadError = XcCreateXmlDoc(
                (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='ht"
                            "tp://www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft."
                            "com/networking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN"
                            "/profile/v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5' xmlns:"
                            "MBNProfileV6='http://www.microsoft.com/networking/WWAN/profile/v6' xmlns:MBNProfileV7='http:"
                            "//www.microsoft.com/networking/WWAN/profile/v7' xmlns:MBNProfileV8='http://www.microsoft.com"
                            "/networking/WWAN/profile/v8' xmlns:MBNProfileV9='http://www.microsoft.com/networking/WWAN/profile/v9' ",
                0LL,
                &v12);
  if ( LoadError )
  {
    if ( v12 )
      ((void (__fastcall *)(struct IXMLDOMDocument2 *))v12->lpVtbl->Release)(v12);
  }
  else
  {
    v9 = a2;
    v10 = v12;
    LoadError = XcLoadXml(v12, v9, &v13);
    if ( LoadError )
    {
      if ( v10 )
        ((void (__fastcall *)(struct IXMLDOMDocument2 *))v10->lpVtbl->Release)(v10);
    }
    else if ( v13 )
    {
      v7 = (struct IXMLDOMNode *)v10;
      LoadError = 0;
    }
    else
    {
      LoadError = XcGetLoadError(v10);
      if ( LoadError == 1206 )
        *a5 = 3;
      if ( v10 )
        ((void (__fastcall *)(struct IXMLDOMDocument2 *))v10->lpVtbl->Release)(v10);
    }
  }
  if ( !LoadError )
  {
    LoadError = parseProfile(v7, a1);
    if ( LoadError )
      WwanProfileCleanup((__int64)a1);
  }
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v7->Release)(v7);
  return LoadError;
}
