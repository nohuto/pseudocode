/*
 * XREFs of BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812___ @ 0x69BC58A5
 * Callers:
 *     ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QAEXXZ @ 0x69BC8361 (-AsyncResetOperationCompleted@CObservableItemCollectionSink@@QAEXXZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812_____lambda_e69abbd3d2793e2aaf5a58d01efd9812__const_&_ @ 0x69BC60A4 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812____.c)
 */

int __thiscall BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812_(void *this)
{
  void *v2; // esi
  int v3; // edi
  void *v5; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812_____lambda_e69abbd3d2793e2aaf5a58d01efd9812__const___(&v5);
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
