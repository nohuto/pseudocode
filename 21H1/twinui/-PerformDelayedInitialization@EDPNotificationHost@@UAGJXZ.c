/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UAGJXZ @ 0x10124CC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3 (_lambda_7cc13c89c327af7ab39dd04fc9936833_--operator().c)
 */

int __stdcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (char *)this - 20;
  ((void (__thiscall *)(char **))lambda_7cc13c89c327af7ab39dd04fc9936833_::operator())(&v2);
  return 0;
}
