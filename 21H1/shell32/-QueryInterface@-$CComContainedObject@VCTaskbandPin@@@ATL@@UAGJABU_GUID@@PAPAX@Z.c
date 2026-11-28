/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9FDF0
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF010 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF020 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF030 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF040 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF050 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699AF060 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF070 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __stdcall ATL::CComContainedObject<CTaskbandPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  int v3; // ebx
  char *v4; // edx
  void **v5; // eax
  int *v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  char *v9; // edi
  _DWORD *v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+10h] [ebp-4h]

  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, struct _GUID *, void **))a1 + 8))(
         ***((_DWORD ***)a1 + 8),
         *((_DWORD *)a1 + 8),
         a2,
         a3);
  if ( v3 < 0 )
  {
    v4 = a1;
    if ( a1 + 8 != *((char **)a1 + 8) )
    {
      v5 = a3;
      if ( !a3 )
        return -2147467261;
      v3 = 0;
      *a3 = 0;
      if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
      {
        (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)a1 + 2) + 4))(*(_DWORD *)(*((_DWORD *)a1 + 2) + 4), a1 + 8);
        *a3 = a1 + 8;
        return v3;
      }
      v6 = &dword_6981F9A8;
      while ( 1 )
      {
        v7 = (_DWORD *)*(v6 - 2);
        if ( v7 )
        {
          v12 = 0;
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
          v12 = 1;
        }
        if ( *v6 == 1 )
        {
          v9 = &v4[*(v6 - 1)];
          (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
          *a3 = v9;
          return v3;
        }
        v11 = (_DWORD *)*(v6 - 1);
        if ( (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v6 == ATL::CComObjectRootBase::_Chain )
          v8 = ATL::CComObjectRootBase::_Chain(v4, a2, v5, v11);
        else
          v8 = ((int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v6)(v4, a2, v5, v11);
        if ( !v8 || !v12 && v8 < 0 )
          return v8;
        v4 = a1;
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
