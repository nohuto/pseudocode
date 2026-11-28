/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69B2EA40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 *     ?InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z @ 0x69B2EA10 (-InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z.c)
 */

int __stdcall ATL::CComAggObject<CStartMenuPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  int v3; // ebx
  char *v5; // edx
  void **v6; // eax
  char *v7; // edi
  int *v8; // edi
  _DWORD *v9; // ecx
  int v10; // eax
  _DWORD *v11; // [esp-4h] [ebp-1Ch]
  int v12; // [esp+14h] [ebp-4h]

  v3 = 0;
  if ( !ATL::InlineIsEqualUnknown(a2) )
  {
    v5 = a1 + 8;
    if ( a1 == (char *)-8 )
      return -2147024809;
    v6 = a3;
    if ( !a3 )
      return -2147467261;
    *a3 = 0;
    if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      v7 = a1 + 60;
LABEL_13:
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
      *a3 = v7;
      return v3;
    }
    v8 = dword_6981F9E8;
    while ( 1 )
    {
      v9 = (_DWORD *)*(v8 - 2);
      if ( v9 )
      {
        v12 = 0;
        if ( *v9 != a2->Data1
          || v9[1] != *(_DWORD *)&a2->Data2
          || v9[2] != *(_DWORD *)a2->Data4
          || v9[3] != *(_DWORD *)&a2->Data4[4] )
        {
          goto LABEL_30;
        }
        v6 = a3;
      }
      else
      {
        v12 = 1;
      }
      if ( *v8 == 1 )
      {
        v7 = &v5[*(v8 - 1)];
        goto LABEL_13;
      }
      v11 = (_DWORD *)*(v8 - 1);
      if ( (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v8 == ATL::CComObjectRootBase::_Chain )
        v10 = ATL::CComObjectRootBase::_Chain(v5, a2, v6, v11);
      else
        v10 = ((int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v8)(v5, a2, v6, v11);
      if ( !v10 || !v12 && v10 < 0 )
        return v10;
      v5 = a1 + 8;
LABEL_30:
      v8 += 3;
      if ( !*v8 )
        return -2147467262;
      v6 = a3;
    }
  }
  if ( a3 )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v3;
  }
  return -2147467261;
}
