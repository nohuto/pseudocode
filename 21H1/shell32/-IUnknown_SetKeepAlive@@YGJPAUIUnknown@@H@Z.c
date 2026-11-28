/*
 * XREFs of ?IUnknown_SetKeepAlive@@YGJPAUIUnknown@@H@Z @ 0x69952587
 * Callers:
 *     ?_InitSysImageLists@@YGJQBUtagSIZE@@I@Z @ 0x69952045 (-_InitSysImageLists@@YGJQBUtagSIZE@@I@Z.c)
 *     ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B (-_ShellImageListTerm@@YGX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetKeepAlive(_DWORD **a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_b0f15220_0e32_4253_95ca_64d6823e1608,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
