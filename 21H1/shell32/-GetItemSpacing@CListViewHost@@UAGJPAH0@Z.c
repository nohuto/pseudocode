/*
 * XREFs of ?GetItemSpacing@CListViewHost@@UAGJPAH0@Z @ 0x69C021B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::GetItemSpacing(CListViewHost *this, int *a2, int *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, int *, int *); // ecx

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *, int *))(**((_DWORD **)this + 119) + 156);
  return v3(v3, *((_DWORD *)this + 119), 0, a2, a3);
}
