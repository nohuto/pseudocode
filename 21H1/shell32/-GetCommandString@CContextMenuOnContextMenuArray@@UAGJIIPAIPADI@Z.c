/*
 * XREFs of ?GetCommandString@CContextMenuOnContextMenuArray@@UAGJIIPAIPADI@Z @ 0x69CB5B50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArray::GetCommandString(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  BOOL v7; // ecx
  CContextMenuOnContextMenuArray *v8; // esi
  unsigned int v9; // eax
  int v10; // edx
  _DWORD *v11; // edi
  int v12; // eax
  unsigned int v14; // [esp+10h] [ebp-4h]

  v7 = 0;
  v8 = this;
  v9 = 0;
  v10 = -2147467259;
  v14 = 0;
  v11 = (_DWORD *)((char *)this + 56);
  while ( v9 < *((_DWORD *)v8 + 7) )
  {
    if ( (a2 & 0xFFFF0000) != 0 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)*v11 + 20))(
              *(_DWORD *)(*(_DWORD *)*v11 + 20),
              *v11,
              a2,
              a3,
              a4,
              a5,
              a6);
      v7 = v10 == 0;
LABEL_9:
      v8 = this;
      v9 = v14;
      goto LABEL_10;
    }
    if ( a2 <= *(v11 - 5) )
    {
      if ( v9 )
        a2 += -1 - *(v11 - 6);
      v12 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)*v11 + 20))(
              *(_DWORD *)(*(_DWORD *)*v11 + 20),
              *v11,
              a2,
              a3,
              a4,
              a5,
              a6);
      v7 = 1;
      v10 = v12;
      goto LABEL_9;
    }
LABEL_10:
    ++v9;
    ++v11;
    v14 = v9;
    if ( v7 )
      return v10;
  }
  return v10;
}
