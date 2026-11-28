/*
 * XREFs of ?FindConnectionPoint@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x69C7F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::FindConnectionPoint@<eax>(
        const GUID *a1@<edi>,
        const GUID *a2@<esi>,
        int a3,
        int a4,
        _DWORD *a5)
{
  int v5; // ecx
  _DWORD *v7; // edi
  int v8; // eax
  const GUID *v9; // [esp-8h] [ebp-28h]
  const GUID *v10; // [esp-4h] [ebp-24h]
  void *v11; // [esp+4h] [ebp-1Ch]
  unsigned int v12[4]; // [esp+Ch] [ebp-14h] BYREF

  v5 = a3;
  if ( !a5 )
    return -2147467261;
  *a5 = 0;
  v10 = a1;
  v7 = (_DWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
  v8 = *(_DWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
  if ( *(_DWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap == -1 )
    return -2147220992;
  v9 = a2;
  while ( 1 )
  {
    v11 = (void *)(v8 + v5);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)(v8 + v5) + 12))(
           *(_DWORD *)(*(_DWORD *)(v8 + v5) + 12),
           v8 + v5,
           v12) >= 0
      && InlineIsEqualGUID(v9, v10) )
    {
      *a5 = v11;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
      return 0;
    }
    v8 = *++v7;
    if ( *v7 == -1 )
      break;
    v5 = a3;
  }
  return -2147220992;
}
