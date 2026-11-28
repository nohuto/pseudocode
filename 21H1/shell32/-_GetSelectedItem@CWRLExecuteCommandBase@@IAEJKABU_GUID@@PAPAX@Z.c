/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69BDA4C4
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0 (-Execute@CExecuteAppIDAndActivationContext@@UAGJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UAGJXZ @ 0x69BDA900 (-Execute@CExecuteTypeDelegator@@UAGJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int v5; // edi
  int (__thiscall *v6)(_DWORD, int, unsigned int, void **); // esi
  void *v8[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = -2147024809;
  *a4 = 0;
  v5 = *((_DWORD *)this + 18);
  if ( v5 )
  {
    v8[0] = 0;
    v8[4] = 0;
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int, void **))(*(_DWORD *)v5 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
    v4 = v6(v6, v5, a2, v8);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v8[0])(
             **(_DWORD **)v8[0],
             v8[0],
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             a4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  }
  return v4;
}
