/*
 * XREFs of ?CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z @ 0x100F1664
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@.c)
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z @ 0x100F16BA (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CreateIsGameManager(_DWORD *this)
{
  void *IsGame; // eax
  void *v3; // edi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int retaddr; // [esp+24h] [ebp+4h]

  IsGame = (void *)Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>();
  v3 = IsGame;
  if ( (int)IsGame < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      177,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      IsGame,
      v5,
      v6,
      v7);
  }
  else
  {
    v3 = 0;
    *this = 0;
  }
  return v3;
}
