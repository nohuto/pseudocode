/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UAGJJ@Z @ 0x10384750
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@Z @ 0x103840F2 (--$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lamb.c)
 */

int __stdcall WinRTInAppBackHandler::AsyncCallResult::Invoke(WinRTInAppBackHandler::AsyncCallResult *this, int a2)
{
  int v2; // edx
  int v3; // ecx
  _DWORD v5[2]; // [esp+0h] [ebp-8h] BYREF

  if ( a2 == -2147467263 )
    v2 = 1;
  else
    v2 = a2 != 0 ? 2 : 0;
  v5[1] = v2;
  v3 = *((_DWORD *)this + 5);
  v5[0] = (char *)this - 16;
  return CreationThreadDispatcher::RunSync<_lambda_ac350b9a266cb3c91ae5942924d5ab8d_>(v3, (int)v5);
}
