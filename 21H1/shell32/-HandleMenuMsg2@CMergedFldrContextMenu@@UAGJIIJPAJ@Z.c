/*
 * XREFs of ?HandleMenuMsg2@CMergedFldrContextMenu@@UAGJIIJPAJ@Z @ 0x69B64150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMergedFldrContextMenu::HandleMenuMsg2(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int *a5)
{
  int v5; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
         ***((_DWORD ***)this + 4),
         *((_DWORD *)this + 4),
         &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int, int *))(*(_DWORD *)v7 + 28))(
           *(_DWORD *)(*(_DWORD *)v7 + 28),
           v7,
           a2,
           a3,
           a4,
           a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
