/*
 * XREFs of ?Skip@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJK@Z @ 0x69C82119
 * Callers:
 *     ?Skip@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJK@Z @ 0x699A3DE0 (-Skip@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Copy.c)
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Skip(
        _DWORD *a1,
        int a2)
{
  unsigned int v2; // eax

  a1[4] += 8 * a2;
  v2 = a1[3];
  if ( a1[4] <= v2 )
  {
    v2 = a1[2];
    if ( a1[4] >= v2 )
      return 0;
  }
  a1[4] = v2;
  return 1;
}
