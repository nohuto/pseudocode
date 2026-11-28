/*
 * XREFs of Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101373D5
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 */

int *__fastcall Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___(int *a1, int a2, int a3, int a4)
{
  int v6; // eax
  int v8[8]; // [esp+0h] [ebp-30h] BYREF
  int v9; // [esp+20h] [ebp-10h]
  int v10; // [esp+2Ch] [ebp-4h]
  _UNKNOWN *retaddr; // [esp+34h] [ebp+4h]

  v8[7] = (int)a1;
  v9 = 0;
  v10 = 2;
  v8[6] = (int)v8;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v8, (const struct CMarshaledInterface *)&a3);
  LOBYTE(v10) = 1;
  Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___(a1, a2, v8[0], a4);
  v6 = *a1;
  v9 = 1;
  *(_DWORD *)(v6 + 80) = retaddr;
  v10 = 4;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a3);
  return a1;
}
