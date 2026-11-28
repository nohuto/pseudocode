/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C81390
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 *     ?InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z @ 0x69B2EA10 (-InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z.c)
 */

int __stdcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  int v3; // ebx
  char *v5; // edx
  void **v6; // eax
  int *v7; // edi
  _DWORD *v8; // ecx
  int v9; // eax
  char *v10; // edi
  _DWORD *v11; // [esp-4h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-8h]

  v3 = 0;
  if ( ATL::InlineIsEqualUnknown(a2) )
  {
    if ( a3 )
    {
      *a3 = a1;
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
      return v3;
    }
    return -2147467261;
  }
  v5 = a1 + 8;
  if ( a1 != (char *)-8 )
  {
    v6 = a3;
    if ( !a3 )
      return -2147467261;
    *a3 = 0;
    if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      *a3 = a1 + 8;
      return v3;
    }
    v7 = &dword_6982A7D0;
    while ( 1 )
    {
      v8 = (_DWORD *)*(v7 - 2);
      if ( v8 )
      {
        v12 = 0;
        if ( *v8 != a2->Data1
          || v8[1] != *(_DWORD *)&a2->Data2
          || v8[2] != *(_DWORD *)a2->Data4
          || v8[3] != *(_DWORD *)&a2->Data4[4] )
        {
          goto LABEL_29;
        }
        v6 = a3;
      }
      else
      {
        v12 = 1;
      }
      if ( *v7 == 1 )
      {
        v10 = &v5[*(v7 - 1)];
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
        *a3 = v10;
        return v3;
      }
      v11 = (_DWORD *)*(v7 - 1);
      if ( (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v7 == ATL::CComObjectRootBase::_Chain )
        v9 = ATL::CComObjectRootBase::_Chain(v5, a2, v6, v11);
      else
        v9 = ((int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v7)(v5, a2, v6, v11);
      if ( !v9 || !v12 && v9 < 0 )
        return v9;
      v5 = a1 + 8;
LABEL_29:
      v7 += 3;
      if ( !*v7 )
        return -2147467262;
      v6 = a3;
    }
  }
  return -2147024809;
}
