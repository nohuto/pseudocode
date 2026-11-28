/*
 * XREFs of _parseMmsConfigurationNode @ 0x1801F0530
 * Callers:
 *     <none>
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F5894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

unsigned int __fastcall parseMmsConfigurationNode(struct IXMLDOMNode *a1, __int64 a2)
{
  _WORD *v2; // rsi
  int v3; // ebx
  unsigned int result; // eax
  int v7; // eax
  unsigned __int16 v8[8]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v9[12]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (_WORD *)(a2 + 4900);
  v3 = 0;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscUrl", (unsigned __int16 *)(a2 + 4900), 0x100uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    *v2 = 0;
  }
  else if ( result )
  {
    return result;
  }
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscPort", v8, 6uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    v7 = 0;
  }
  else
  {
    if ( result )
      return result;
    v7 = _o__wtoi(v8);
  }
  *(_DWORD *)(a2 + 5412) = v7;
  *(_DWORD *)(a2 + 5416) = 0;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmsMaximumMessageSize", v9, 0xCuLL, 1, 0LL, 0LL);
  if ( result != 1168 )
  {
    if ( result )
      return result;
    v3 = _o__wtoi(v9);
  }
  *(_DWORD *)(a2 + 5416) = v3;
  return 0;
}
