/*
 * XREFs of _lambda_7a3bf2538659b88f6c416ec25e621f97_::operator() @ 0x103B6F55
 * Callers:
 *     wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int)_::operator() @ 0x103B6FD0 (wistd--__function--__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(__ea_103B6FD0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z @ 0x103B7098 (-InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z.c)
 */

void __thiscall lambda_7a3bf2538659b88f6c416ec25e621f97_::operator()(int *this, int a2, int a3)
{
  int v3; // edx
  bool v4; // bl
  int *v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // [esp-4h] [ebp-Ch]

  v3 = a3;
  v4 = 0;
  if ( a3 )
  {
    v5 = (int *)(a2 + 8);
    while ( 1 )
    {
      --v3;
      if ( v4 )
        break;
      v6 = *v5;
      v5 += 4;
      v4 = v6 != 0;
      if ( !v3 )
      {
        if ( !v6 )
          return;
        break;
      }
    }
    v7 = *this;
    v8 = v7;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    InvokeEnsureFlyout(v8);
  }
}
