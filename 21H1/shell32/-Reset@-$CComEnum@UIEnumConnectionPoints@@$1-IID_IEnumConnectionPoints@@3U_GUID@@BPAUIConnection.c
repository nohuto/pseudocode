/*
 * XREFs of ?Reset@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJXZ @ 0x699A3DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::Reset(
        int a1)
{
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 8);
  return 0;
}
