/*
 * XREFs of ?_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69A1F0DB
 * Callers:
 *     ?Execute@CRunAsNewUser@@UAGJXZ @ 0x69A1EC50 (-Execute@CRunAsNewUser@@UAGJXZ.c)
 *     ?Execute@CScfFileExecute@@UAGJXZ @ 0x69B604A0 (-Execute@CScfFileExecute@@UAGJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CExecuteCommandBase::_GetSelectedItem(
        CExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  int v5; // ecx
  void *v7; // [esp+8h] [ebp-8h] BYREF

  v4 = -2147352565;
  *a4 = 0;
  v5 = *((_DWORD *)this + 17);
  if ( v5 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, void **))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           a2,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
             **(_DWORD **)v7,
             v7,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v4;
}
