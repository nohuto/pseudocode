/*
 * XREFs of ?SetVisible@HostedApplication@@UAGJH@Z @ 0x101BA750
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z @ 0x101B69CF (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z.c)
 */

void *__stdcall HostedApplication::SetVisible(HostedApplication *this, int a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  HIBYTE(v7) = a2 != 0;
  ApplicationHostTelemetry::HostedApplication_SetVisible<bool>((_BYTE *)&v7 + 3);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 8) + 196))(
                 *(_DWORD *)(**((_DWORD **)this + 8) + 196),
                 *((_DWORD *)this + 8),
                 a2 != 0 ? 4 : 1);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1443,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v2,
    v5,
    v6,
    v7);
  return v3;
}
