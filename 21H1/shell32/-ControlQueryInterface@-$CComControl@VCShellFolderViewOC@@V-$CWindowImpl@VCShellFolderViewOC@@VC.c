/*
 * XREFs of ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UAEJABU_GUID@@PAPAX@Z @ 0x69C7EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __thiscall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::ControlQueryInterface(
        char *this,
        struct _GUID *a2,
        void **a3)
{
  char *v3; // ecx
  void **v4; // eax
  int v5; // ebx
  int *v6; // edi
  _DWORD *v7; // edx
  int (__stdcall *v8)(char *, struct _GUID *, void **, _DWORD *); // edx
  int v9; // eax
  char *v10; // edi
  _DWORD *v12; // [esp-4h] [ebp-1Ch]
  int v13; // [esp+10h] [ebp-8h]
  char *v14; // [esp+14h] [ebp-4h]

  v3 = this != 0 ? this - 32 : 0;
  v14 = v3;
  if ( !v3 )
    return -2147024809;
  v4 = a3;
  if ( a3 )
  {
    v5 = 0;
    *a3 = 0;
    if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
      *a3 = v14;
      return v5;
    }
    v6 = &dword_6982A7D0;
    while ( 1 )
    {
      v7 = (_DWORD *)*(v6 - 2);
      if ( v7 )
      {
        v13 = 0;
        if ( *v7 != a2->Data1
          || v7[1] != *(_DWORD *)&a2->Data2
          || v7[2] != *(_DWORD *)a2->Data4
          || v7[3] != *(_DWORD *)&a2->Data4[4] )
        {
          goto LABEL_25;
        }
        v4 = a3;
      }
      else
      {
        v13 = 1;
      }
      v8 = (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v6;
      if ( *v6 == 1 )
      {
        v10 = &v3[*(v6 - 1)];
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
        *a3 = v10;
        return v5;
      }
      v12 = (_DWORD *)*(v6 - 1);
      if ( v8 == ATL::CComObjectRootBase::_Chain )
        v9 = ATL::CComObjectRootBase::_Chain(v3, a2, v4, v12);
      else
        v9 = ((int (__thiscall *)(int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *), char *, struct _GUID *, void **, _DWORD *))*v6)(
               v8,
               v3,
               a2,
               v4,
               v12);
      if ( !v9 || !v13 && v9 < 0 )
        return v9;
      v3 = v14;
LABEL_25:
      v6 += 3;
      if ( !*v6 )
        return -2147467262;
      v4 = a3;
    }
  }
  return -2147467261;
}
