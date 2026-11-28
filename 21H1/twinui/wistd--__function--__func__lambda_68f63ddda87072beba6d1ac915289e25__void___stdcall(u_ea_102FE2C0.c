/*
 * XREFs of wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall(unsigned_short_const___unsigned_int)_::operator() @ 0x102FE2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z @ 0x103F6100 (-LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z.c)
 */

int __stdcall wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall_unsigned_short_const___unsigned_int__::operator()(
        _DWORD *a1,
        _DWORD *a2)
{
  int result; // eax
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  result = (int)a1;
  if ( *a1 )
  {
    result = (int)a2;
    if ( *a2 )
      return LaunchCloudExperienceHostForNthUserScenario(savedregs);
  }
  return result;
}
