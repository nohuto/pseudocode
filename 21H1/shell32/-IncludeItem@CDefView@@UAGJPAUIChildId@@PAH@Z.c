/*
 * XREFs of ?IncludeItem@CDefView@@UAGJPAUIChildId@@PAH@Z @ 0x6995B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  BOOL v3; // eax
  int v4; // edi
  int v5; // ecx
  char *v6; // eax
  void *v7; // ecx
  int (__thiscall *v8)(_DWORD, void *, _DWORD, _DWORD, int); // edi
  int v9; // eax
  int (__thiscall *v11)(void *, int, char *, int); // [esp+Ch] [ebp-4h]
  void *v12; // [esp+Ch] [ebp-4h]

  v3 = 1;
  *a3 = 1;
  v4 = *((_DWORD *)this + 34);
  if ( v4 )
  {
    v11 = *(int (__thiscall **)(void *, int, char *, int))(*(_DWORD *)v4 + 20);
    v5 = (*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)a2 + 12))(*(_DWORD *)(*(_DWORD *)a2 + 12), a2);
    v6 = (char *)*((_DWORD *)this + 30);
    if ( !v6 )
      v6 = (char *)this - 180;
    v3 = v11(v11, v4, v6, v5) != 1;
    *a3 = v3;
  }
  v7 = (void *)*((_DWORD *)this + 78);
  v12 = v7;
  if ( v7 && v3 )
  {
    v8 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int))(*(_DWORD *)v7 + 12);
    v9 = (*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)a2 + 12))(*(_DWORD *)(*(_DWORD *)a2 + 12), a2);
    *a3 = v8(v8, v12, *((_DWORD *)this + 32), 0, v9) != 1;
  }
  return 0;
}
