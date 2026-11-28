/*
 * XREFs of ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x6991B990
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF080 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF090 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF0A0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF0B0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF0C0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699AF0D0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF0E0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 */

int __stdcall ATL::CComObject<CTaskbandPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  char *v3; // edx
  void **v4; // eax
  int v5; // ebx
  int *v6; // edi
  _DWORD *v7; // ecx
  char *v8; // edi
  int v10; // eax
  unsigned int v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+10h] [ebp-4h]

  v3 = a1;
  if ( !a1 )
    return -2147024809;
  v4 = a3;
  if ( !a3 )
    return -2147467261;
  v5 = 0;
  *a3 = 0;
  if ( a2->Data1 || *(_DWORD *)&a2->Data2 || *(_DWORD *)a2->Data4 != 192 || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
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
          goto LABEL_7;
        }
        v4 = a3;
      }
      else
      {
        v12 = 1;
      }
      if ( *v6 == 1 )
      {
        v8 = &v3[*(v6 - 1)];
        goto LABEL_15;
      }
      v11 = *(v6 - 1);
      if ( (int (__stdcall *)(void *, const struct _GUID *, void **, unsigned int))*v6 == ATL::CComObjectRootBase::_Chain )
        v10 = ATL::CComObjectRootBase::_Chain(v3, a2, v4, v11);
      else
        v10 = ((int (__stdcall *)(char *, struct _GUID *, void **, unsigned int))*v6)(v3, a2, v4, v11);
      if ( !v10 || !v12 && v10 < 0 )
        return v10;
      v3 = a1;
LABEL_7:
      v6 += 3;
      if ( !*v6 )
        return -2147467262;
      v4 = a3;
    }
  }
  v8 = a1 + 8;
LABEL_15:
  (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
  *a3 = v8;
  return v5;
}
