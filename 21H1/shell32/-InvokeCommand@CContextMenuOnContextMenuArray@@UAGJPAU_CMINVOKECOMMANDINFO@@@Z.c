/*
 * XREFs of ?InvokeCommand@CContextMenuOnContextMenuArray@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB6320
 * Callers:
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB64D0 (-InvokeCommand@CContextMenuReplaceVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArray::InvokeCommand(
        CContextMenuOnContextMenuArray *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  CContextMenuOnContextMenuArray *v2; // ebx
  int v3; // ecx
  unsigned int v4; // edi
  _DWORD *v5; // eax
  char *v7; // [esp+Ch] [ebp-4h]

  v2 = this;
  v3 = -2147467259;
  v4 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    v5 = (_DWORD *)((char *)this + 56);
    v7 = (char *)this + 56;
    while ( v3 != -2147023673 && v3 != -2144927744 )
    {
      if ( ((int)a2->lpVerb & 0xFFFF0000) != 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, struct _CMINVOKECOMMANDINFO *))(*(_DWORD *)*v5 + 16))(
               *(_DWORD *)(*(_DWORD *)*v5 + 16),
               *v5,
               a2);
        if ( v3 >= 0 )
          return v3;
      }
      else
      {
        v2 = this;
        if ( (unsigned int)LOWORD(a2->lpVerb) <= *((_DWORD *)v7 - 5) )
        {
          if ( v4 )
            a2->lpVerb = (LPCSTR)(unsigned __int16)(LOWORD(a2->lpVerb) - *((_WORD *)this + 2 * v4 + 16) - 1);
          return (*(int (__thiscall **)(_DWORD, _DWORD, struct _CMINVOKECOMMANDINFO *))(**((_DWORD **)this + v4 + 14)
                                                                                      + 16))(
                   *(_DWORD *)(**((_DWORD **)this + v4 + 14) + 16),
                   *((_DWORD *)this + v4 + 14),
                   a2);
        }
      }
      ++v4;
      v5 = v7 + 4;
      v7 += 4;
      if ( v4 >= *((_DWORD *)v2 + 7) )
        return v3;
    }
  }
  return v3;
}
