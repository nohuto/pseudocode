/*
 * XREFs of ?Next@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJKPAPAUIConnectionPoint@@PAK@Z @ 0x699A3D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJKPAPAUIConnectionPoint@@PAK@Z @ 0x69C80EE9 (-Next@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnect.c)
 */

int __stdcall ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::Next(
        int a1,
        int a2,
        int a3,
        int a4)
{
  return ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Next(
           a1,
           a2,
           a3,
           a4);
}
