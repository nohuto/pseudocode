/*
 * XREFs of ?GetConnectionInterface@PublicShellFeedbackBroker@@UAGJPAU_GUID@@@Z @ 0x10266220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::GetConnectionInterface(PublicShellFeedbackBroker *this, struct _GUID *a2)
{
  int result; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    result = 0;
    *a2 = _GUID_b72baf4e_ecfe_4835_8f09_4973f7503317;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      417,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)0x80070057,
      v3,
      v4,
      savedregs);
    return -2147024809;
  }
  return result;
}
