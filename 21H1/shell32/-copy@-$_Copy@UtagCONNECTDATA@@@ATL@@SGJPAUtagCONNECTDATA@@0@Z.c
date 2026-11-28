/*
 * XREFs of ?copy@?$_Copy@UtagCONNECTDATA@@@ATL@@SGJPAUtagCONNECTDATA@@0@Z @ 0x69C82898
 * Callers:
 *     ?Next@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJKPAUtagCONNECTDATA@@PAK@Z @ 0x69C80FDE (-Next@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall ATL::_Copy<tagCONNECTDATA>::copy(int *a1, int *a2)
{
  int v2; // ecx

  *a1 = *a2;
  a1[1] = a2[1];
  v2 = *a1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return 0;
}
