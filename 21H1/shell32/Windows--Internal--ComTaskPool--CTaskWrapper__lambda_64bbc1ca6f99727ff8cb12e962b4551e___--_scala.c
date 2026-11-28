/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::_scalar_deleting_destructor_ @ 0x69996AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::_scalar_deleting_destructor_(
        _DWORD *lpMem,
        char a2)
{
  CPostBootReminder *v3; // eax

  v3 = (CPostBootReminder *)lpMem[3];
  if ( v3 )
  {
    lpMem[3] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v3);
  }
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
