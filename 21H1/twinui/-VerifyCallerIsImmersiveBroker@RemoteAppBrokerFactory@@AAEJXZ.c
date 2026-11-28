/*
 * XREFs of ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AAEJXZ @ 0x10349157
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10348FB0 (-CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z @ 0x103E4901 (-GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z.c)
 */

int __thiscall RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(RemoteAppBrokerFactory *this)
{
  void *CallingProcessType; // eax
  int v2; // esi
  CallerIdentity *v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  enum PROCESS_UICONTEXT *v6; // [esp+4h] [ebp-4h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  CallingProcessType = (void *)CallerIdentity::GetCallingProcessType(v4, v6);
  v2 = (int)CallingProcessType;
  if ( (int)CallingProcessType < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      91,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      CallingProcessType,
      v5,
      v7,
      savedregs);
    return v2;
  }
  if ( v7 != (const char *)2 )
  {
    v2 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (void *)0x80070005,
      v5,
      v7,
      savedregs);
    return v2;
  }
  return 0;
}
