/*
 * XREFs of ?IsRecordingRunning@PublicShellFeedbackBroker@@UAGJPAE@Z @ 0x10266980
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall PublicShellFeedbackBroker::IsRecordingRunning(PublicShellFeedbackBroker *this, unsigned __int8 *a2)
{
  int v2; // ecx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( a2 )
    *a2 = 0;
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    HIBYTE(v8) = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v2 + 44))(
                   *(_DWORD *)(*(_DWORD *)v2 + 44),
                   v2,
                   (char *)&v8 + 3);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        302,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        v3,
        v6,
        v7,
        v8);
      return v4;
    }
    *a2 = HIBYTE(v8);
  }
  return 0;
}
