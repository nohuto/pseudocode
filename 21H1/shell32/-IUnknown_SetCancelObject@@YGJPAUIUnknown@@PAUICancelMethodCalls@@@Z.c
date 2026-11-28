/*
 * XREFs of ?IUnknown_SetCancelObject@@YGJPAUIUnknown@@PAUICancelMethodCalls@@@Z @ 0x69B87D6D
 * Callers:
 *     ?Expand@CACLMulti@@UAGJPBG@Z @ 0x69B87CD0 (-Expand@CACLMulti@@UAGJPBG@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801 (-_DoExpand@CACBackgroundJob@@IAEXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetCancelObject(_DWORD **a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_81f36328_caf0_4be8_9e98_3fe08e778c0c,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
