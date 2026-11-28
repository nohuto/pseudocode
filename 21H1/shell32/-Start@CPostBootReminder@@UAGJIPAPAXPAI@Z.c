/*
 * XREFs of ?Start@CPostBootReminder@@UAGJIPAPAXPAI@Z @ 0x69961DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x6999695F (Windows--Internal--ComTaskPool--QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___.c)
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::_lambda_64bbc1ca6f99727ff8cb12e962b4551e_ @ 0x699969B4 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--_lambda_64bbc1ca6f99727ff8cb12e962b4551e_.c)
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::__lambda_64bbc1ca6f99727ff8cb12e962b4551e_ @ 0x699969DC (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--__lambda_64bbc1ca6f99727ff8cb12e962b4551e_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDesktopGadget@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x69B5C541 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 */

void *__stdcall CPostBootReminder::Start(CPostBootReminder *this, unsigned int a2, void **a3, unsigned int *a4)
{
  char *v4; // esi
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9[2]; // [esp+8h] [ebp-Ch] BYREF
  char *v10; // [esp+10h] [ebp-4h] BYREF

  *a4 = 0;
  v4 = (char *)this - 4;
  v10 = (char *)this - 4;
  if ( this != (CPostBootReminder *)4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDesktopGadget>>::InternalAddRef(v4);
  lambda_64bbc1ca6f99727ff8cb12e962b4551e_::_lambda_64bbc1ca6f99727ff8cb12e962b4551e_(v9, &v10, v4);
  v5 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___();
  lambda_64bbc1ca6f99727ff8cb12e962b4551e_::__lambda_64bbc1ca6f99727ff8cb12e962b4551e_(v9);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp", v5, v7, v8, v9[0]);
  if ( this != (CPostBootReminder *)4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v4);
  return v5;
}
