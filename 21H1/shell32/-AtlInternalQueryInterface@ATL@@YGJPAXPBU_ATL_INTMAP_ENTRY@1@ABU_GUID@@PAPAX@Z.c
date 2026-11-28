/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z @ 0x699592DC
 * Callers:
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAPAUIEnumConnections@@@Z @ 0x69C7F5B0 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __userpurge ATL::AtlInternalQueryInterface@<eax>(
        int a1@<edx>,
        char *a2@<ecx>,
        struct _GUID *a3,
        void **a4,
        const struct _GUID *a5,
        void **a6)
{
  char *v6; // eax
  int (__stdcall **v7)(void *, struct _GUID *, void **, unsigned int); // edi
  _DWORD *v8; // ecx
  int v9; // edi
  char *v10; // edi
  int result; // eax
  unsigned int v12; // [esp-4h] [ebp-1Ch]
  int v14; // [esp+14h] [ebp-4h]

  v6 = a2;
  if ( !a2 || !a1 )
    return -2147024809;
  if ( !a4 )
    return -2147467261;
  *a4 = 0;
  if ( a3->Data1 || *(_DWORD *)&a3->Data2 || *(_DWORD *)a3->Data4 != 192 || *(_DWORD *)&a3->Data4[4] != 1174405120 )
  {
    v7 = (int (__stdcall **)(void *, struct _GUID *, void **, unsigned int))(a1 + 8);
    if ( !*(_DWORD *)(a1 + 8) )
      return -2147467262;
    while ( 1 )
    {
      v8 = *(v7 - 2);
      if ( v8 )
      {
        v14 = 0;
        if ( *v8 != a3->Data1
          || v8[1] != *(_DWORD *)&a3->Data2
          || v8[2] != *(_DWORD *)a3->Data4
          || v8[3] != *(_DWORD *)&a3->Data4[4] )
        {
          goto LABEL_8;
        }
        v6 = a2;
      }
      else
      {
        v14 = 1;
      }
      if ( *v7 == (int (__stdcall *)(void *, struct _GUID *, void **, unsigned int))1 )
      {
        v9 = (int)*(v7 - 1);
        goto LABEL_16;
      }
      v12 = (unsigned int)*(v7 - 1);
      if ( (char *)*v7 == (char *)ATL::CComObjectRootBase::_Chain )
        result = ATL::CComObjectRootBase::_Chain(v6, a3, a4, v12);
      else
        result = (*v7)(v6, a3, a4, v12);
      if ( !result || !v14 && result < 0 )
        return result;
LABEL_8:
      v7 += 3;
      if ( !*v7 )
        return -2147467262;
      v6 = a2;
    }
  }
  v9 = *(_DWORD *)(a1 + 4);
LABEL_16:
  v10 = &v6[v9];
  (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
  *a4 = v10;
  return 0;
}
