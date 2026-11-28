/*
 * XREFs of ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F51A0
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801EE340 (_parseUserLogonCredNode.c)
 *     _parseRootNode @ 0x1801EEFD0 (_parseRootNode.c)
 *     WwanProfileGenerateXml @ 0x1801F1374 (WwanProfileGenerateXml.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1801F4328 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F44EC (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x1801F4F90 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 *     WpFreeProfile @ 0x1801F52A4 (WpFreeProfile.c)
 *     WcFreeDot11MsmSecProfile @ 0x1801F58F0 (WcFreeDot11MsmSecProfile.c)
 *     WcFreeDot11MsmProfile @ 0x1801F5938 (WcFreeDot11MsmProfile.c)
 *     WcFreeDot11HS2Profile @ 0x1801F599C (WcFreeDot11HS2Profile.c)
 *     WcFreeDot11ACProfile @ 0x1801F59F0 (WcFreeDot11ACProfile.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1801F5A44 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1801F5F18 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F6450 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F6D00 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1801F7018 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1801F75C0 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     XwpParseAPSSIDConfig @ 0x1801F7CDC (XwpParseAPSSIDConfig.c)
 *     XwpParseAPSSIDNode @ 0x1801F7E94 (XwpParseAPSSIDNode.c)
 *     XwpParseAPAuthEncryptionPair @ 0x1801F85E8 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSharedKey @ 0x1801F8760 (XwpParseAPSharedKey.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180223F10 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180224434 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Xc_Process_user_free(void *lpMem)
{
  HANDLE ProcessHeap; // rax
  DWORD LastError; // eax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, lpMem) )
    {
      LastError = GetLastError();
      SetLastError(LastError);
    }
  }
}
