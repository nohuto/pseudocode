/*
 * XREFs of _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::__lambda_64bbc1ca6f99727ff8cb12e962b4551e_ @ 0x699969DC
 * Callers:
 *     ?Start@CPostBootReminder@@UAGJIPAPAXPAI@Z @ 0x69961DF0 (-Start@CPostBootReminder@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 */

CPostBootReminder *__thiscall lambda_64bbc1ca6f99727ff8cb12e962b4551e_::__lambda_64bbc1ca6f99727ff8cb12e962b4551e_(
        CPostBootReminder **this)
{
  CPostBootReminder *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CPostBootReminder *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(result);
  }
  return result;
}
