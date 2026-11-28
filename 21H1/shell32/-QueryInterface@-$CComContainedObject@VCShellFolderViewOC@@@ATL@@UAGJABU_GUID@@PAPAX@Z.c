/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C814F0
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3870 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3880 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3890 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B38A0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGJABU_GUID@@PAPAX@Z @ 0x699B38B0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WIM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B38C0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B38D0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B38E0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699B38F0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGJABU_GUID@@PAPAX@Z @ 0x699B3900 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface(void *a1, struct _GUID *a2, void **a3)
{
  int v3; // ebx
  char *v4; // ecx
  void **v5; // eax
  int *v6; // esi
  _DWORD *v7; // edx
  int (__stdcall *v8)(char *, struct _GUID *, void **, _DWORD *); // edx
  int v9; // eax
  char *v10; // edi
  _DWORD *v12; // [esp-4h] [ebp-18h]
  int v13; // [esp+10h] [ebp-4h]

  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, struct _GUID *, void **))a1 + 41))(
         ***((_DWORD ***)a1 + 41),
         *((_DWORD *)a1 + 41),
         a2,
         a3);
  if ( v3 < 0 )
  {
    v4 = (char *)a1;
    if ( v4 != *((char **)v4 + 41) )
    {
      v5 = a3;
      if ( !a3 )
        return -2147467261;
      v3 = 0;
      *a3 = 0;
      if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
        *a3 = a1;
        return v3;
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
            goto LABEL_26;
          }
          v5 = a3;
        }
        else
        {
          v13 = 1;
        }
        v8 = (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v6;
        if ( *v6 == 1 )
        {
          v10 = &v4[*(v6 - 1)];
          (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
          *a3 = v10;
          return v3;
        }
        v12 = (_DWORD *)*(v6 - 1);
        if ( v8 == ATL::CComObjectRootBase::_Chain )
          v9 = ATL::CComObjectRootBase::_Chain(v4, a2, v5, v12);
        else
          v9 = ((int (__thiscall *)(int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *), char *, struct _GUID *, void **, _DWORD *))*v6)(
                 v8,
                 v4,
                 a2,
                 v5,
                 v12);
        if ( !v9 || !v13 && v9 < 0 )
          return v9;
        v4 = (char *)a1;
LABEL_26:
        v6 += 3;
        if ( !*v6 )
          return -2147467262;
        v5 = a3;
      }
    }
  }
  return v3;
}
