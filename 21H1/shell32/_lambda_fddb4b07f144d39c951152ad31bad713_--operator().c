/*
 * XREFs of _lambda_fddb4b07f144d39c951152ad31bad713_::operator() @ 0x69BC7B9D
 * Callers:
 *     CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713___::Dispatch @ 0x69BC8CB0 (CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713___--Dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall lambda_fddb4b07f144d39c951152ad31bad713_::operator()(_DWORD *this)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = *(_DWORD *)(*this + 28);
  v4[0] = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  v4[3] = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      this[1],
      this[2],
      this[3]);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v4);
}
