/*
 * XREFs of ?HandleMenuMsg@CMergedFldrContextMenu@@UAGJIIJ@Z @ 0x69B641D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMergedFldrContextMenu::HandleMenuMsg(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
         ***((_DWORD ***)this + 4),
         *((_DWORD *)this + 4),
         &_GUID_000214f4_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           a2,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
