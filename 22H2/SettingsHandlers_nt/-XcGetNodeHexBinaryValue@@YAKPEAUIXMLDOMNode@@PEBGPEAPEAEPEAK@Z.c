/*
 * XREFs of ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1801F4328
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801EE340 (_parseUserLogonCredNode.c)
 *     _parseRootNode @ 0x1801EEFD0 (_parseRootNode.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1801F5A44 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1801F5F18 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F6D00 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1801F75C0 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     XwpParseAPSSIDNode @ 0x1801F7E94 (XwpParseAPSSIDNode.c)
 *     XwpParseAPSharedKey @ 0x1801F8760 (XwpParseAPSharedKey.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F3EFC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F5128 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F51A0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetNodeHexBinaryValue(
        struct IXMLDOMNode *a1,
        const OLECHAR *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned int NodeTypedValue; // ebx
  unsigned __int64 v9; // rdi
  unsigned __int8 *v10; // r8
  unsigned int v11; // r11d
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // r10
  char v18; // cl
  char v19; // cl
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(pvarg.llVal + 2 * v9) );
    if ( v9 <= 0xFFFFFFFF )
    {
      v10 = (unsigned __int8 *)Xc_Process_user_allocate((v9 + 1) >> 1);
      if ( v10 )
      {
        v11 = 0;
        v12 = 0;
        if ( !v9 )
          goto LABEL_33;
        v13 = 0LL;
        do
        {
          v14 = *(unsigned __int16 *)(pvarg.llVal + 2 * v13);
          if ( (unsigned int)v14 > 0x20 || (v15 = 0x100002600LL, !_bittest64(&v15, v14)) )
          {
            if ( (unsigned __int16)(v14 - 48) > 9u
              && (unsigned __int16)(v14 - 65) > 5u
              && (unsigned __int16)(v14 - 97) > 5u )
            {
              goto LABEL_33;
            }
            v16 = 87;
            v17 = (unsigned __int64)v12 >> 1;
            if ( (v12 & 1) != 0 )
            {
              if ( (unsigned int)v14 <= 0x46 )
                v16 = 55;
              v19 = v16;
              if ( (unsigned int)v14 <= 0x39 )
                v19 = 48;
              v10[v17] |= (_BYTE)v14 - v19;
            }
            else
            {
              if ( (unsigned int)v14 <= 0x46 )
                v16 = 55;
              v18 = v16;
              if ( (unsigned int)v14 <= 0x39 )
                v18 = 48;
              v10[v17] = 16 * (v14 - v18);
            }
            ++v12;
          }
          v13 = ++v11;
        }
        while ( v11 < v9 );
        if ( v12 && (v12 & 1) == 0 )
        {
          *a3 = v10;
          v10 = 0LL;
          *a4 = v12 >> 1;
        }
        else
        {
LABEL_33:
          NodeTypedValue = 1206;
        }
        if ( v10 )
          Xc_Process_user_free(v10);
      }
      else
      {
        NodeTypedValue = GetLastError();
      }
    }
    else
    {
      NodeTypedValue = 1206;
    }
  }
  VariantClear(&pvarg);
  return NodeTypedValue;
}
