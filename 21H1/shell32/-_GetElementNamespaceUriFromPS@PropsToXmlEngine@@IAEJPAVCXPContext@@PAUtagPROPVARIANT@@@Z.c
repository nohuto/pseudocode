/*
 * XREFs of ?_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IAEJPAVCXPContext@@PAUtagPROPVARIANT@@@Z @ 0x69C4F6E9
 * Callers:
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z @ 0x69C509A1 (-_WriteItemStartElement@PropsToXmlEngine@@IAEJPAVCXPContext@@PBG1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall PropsToXmlEngine::_GetElementNamespaceUriFromPS(
        PropsToXmlEngine *this,
        struct CXPContext *a2,
        struct tagPROPVARIANT *a3)
{
  struct CXPContext *v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  int result; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx

  v3 = a2;
  v4 = (_DWORD *)*((_DWORD *)a2 + 3);
  if ( v4[1] == 6 )
    goto LABEL_4;
  if ( v4[1] == 7 )
  {
    v4 = (_DWORD *)v4[2];
LABEL_4:
    v5 = (_DWORD *)v4[6];
    goto LABEL_6;
  }
  v5 = 0;
LABEL_6:
  result = 1;
  if ( v5 )
  {
    while ( !*((_DWORD *)v3 + 7) )
      v3 = *(struct CXPContext **)v3;
    if ( v5[1] == 3 )
    {
      v7 = *((_DWORD *)v3 + 5);
      if ( v7 )
      {
        v8 = v5[4];
        if ( !v8 )
          v8 = v5[2];
        result = (*(int (__thiscall **)(_DWORD, int, int, struct tagPROPVARIANT *))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   v8,
                   a3);
        if ( result >= 0 && a3->vt != 8 && a3->vt != 31 )
          result = 1;
      }
    }
    if ( v5[1] == 1 )
    {
      v9 = *((_DWORD *)v3 + 4);
      if ( v9 )
      {
        result = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct tagPROPVARIANT *))(*(_DWORD *)v9 + 20))(
                   *(_DWORD *)(*(_DWORD *)v9 + 20),
                   v9,
                   v5[4],
                   a3);
        if ( result >= 0 && a3->vt != 8 && a3->vt != 31 )
          return 1;
      }
    }
  }
  return result;
}
