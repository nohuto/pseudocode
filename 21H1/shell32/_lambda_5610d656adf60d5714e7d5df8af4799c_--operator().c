/*
 * XREFs of _lambda_5610d656adf60d5714e7d5df8af4799c_::operator() @ 0x69BC7AEE
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___::Run @ 0x69BCB970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___--Run.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 */

int __thiscall lambda_5610d656adf60d5714e7d5df8af4799c_::operator()(int *this)
{
  int v1; // ebx
  int v2; // edi
  int v3; // eax
  int v4; // ecx
  int v6; // [esp-4h] [ebp-24h]
  int v7; // [esp+10h] [ebp-10h]
  int v8; // [esp+14h] [ebp-Ch]
  int v9; // [esp+18h] [ebp-8h]
  int v10; // [esp+1Ch] [ebp-4h]

  v1 = this[4];
  v10 = this[3];
  v9 = this[2];
  v2 = this[5];
  v8 = this[1];
  v3 = *this;
  v4 = this[6];
  v7 = v3;
  v6 = v4;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  return ProcessResetEvent(v7, v8, v9, v10, v1, v2, v6);
}
