/*
 * XREFs of ?_LocCPQueryInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C82820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z @ 0x69B2EA10 (-InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z.c)
 */

int __stdcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::_LocCPQueryInterface(
        void *a1,
        int a2,
        _DWORD *a3)
{
  _DWORD *v4; // ecx
  const GUID *v5; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !a3 )
    return -2147467261;
  *a3 = 0;
  if ( !InlineIsEqualGUID(v5, savedregs) && !ATL::InlineIsEqualUnknown(v4) )
    return -2147467262;
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
