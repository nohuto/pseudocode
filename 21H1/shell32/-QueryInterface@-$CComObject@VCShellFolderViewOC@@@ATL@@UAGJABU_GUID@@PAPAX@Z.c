/*
 * XREFs of ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C81870
 * Callers:
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3910 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3920 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3930 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B3940 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGJABU_GUID@@PAPAX@Z @ 0x699B3950 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B3960 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B3970 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B3980 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699B3990 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGJABU_GUID@@PAPAX@Z @ 0x699B39A0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __stdcall ATL::CComObject<CShellFolderViewOC>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  char *v3; // ecx
  void **v4; // eax
  int v5; // ebx
  int *v6; // edi
  _DWORD *v7; // edx
  int (__stdcall *v8)(char *, struct _GUID *, void **, _DWORD *); // edx
  int v9; // eax
  char *v10; // edi
  _DWORD *v12; // [esp-4h] [ebp-18h]
  int v13; // [esp+10h] [ebp-4h]

  v3 = a1;
  if ( !a1 )
    return -2147024809;
  v4 = a3;
  if ( a3 )
  {
    v5 = 0;
    *a3 = 0;
    if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
      *a3 = a1;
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
      v3 = a1;
LABEL_25:
      v6 += 3;
      if ( !*v6 )
        return -2147467262;
      v4 = a3;
    }
  }
  return -2147467261;
}
