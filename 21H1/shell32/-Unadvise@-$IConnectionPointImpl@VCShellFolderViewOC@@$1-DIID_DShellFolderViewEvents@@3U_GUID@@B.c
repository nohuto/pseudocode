/*
 * XREFs of ?Unadvise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJK@Z @ 0x69C822B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Unadvise(
        int a1,
        int a2)
{
  _DWORD *v2; // eax
  unsigned int v3; // esi
  _DWORD *v4; // edx
  int v5; // ecx
  int v6; // edx
  int v7; // edi

  v2 = (_DWORD *)(a1 + 4);
  if ( !a2 )
    return -2147220992;
  v3 = a2 - 1;
  v4 = (_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 >= 2 )
    v4 = (_DWORD *)*v2;
  v6 = v4[v3];
  if ( !v5 || v3 >= v5 )
    return -2147220992;
  if ( v5 == 1 )
  {
    v7 = 0;
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    if ( v5 >= 2 )
      v2 = (_DWORD *)*v2;
    v7 = 0;
    v2[v3] = 0;
  }
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
