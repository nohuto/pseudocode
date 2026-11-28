/*
 * XREFs of BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713___ @ 0x69BC595B
 * Callers:
 *     ?OnItemChanged@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA8C0 (-OnItemChanged@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713_____lambda_fddb4b07f144d39c951152ad31bad713__const_&_ @ 0x69BC612F (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713____.c)
 */

int __thiscall BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713_(void *this)
{
  void *v2; // esi
  int v3; // edi
  void *v5; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713_____lambda_fddb4b07f144d39c951152ad31bad713__const___(&v5);
  v6 = 0;
  v2 = v5;
  if ( v5 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           v5);
  else
    v3 = -2147024882;
  v6 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v3;
}
