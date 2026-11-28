/*
 * XREFs of ?Skip@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJK@Z @ 0x69C820EA
 * Callers:
 *     ?Skip@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJK@Z @ 0x699A3DC0 (-Skip@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionP.c)
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Skip(
        _DWORD *a1,
        int a2)
{
  unsigned int v2; // eax

  a1[4] += 4 * a2;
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
