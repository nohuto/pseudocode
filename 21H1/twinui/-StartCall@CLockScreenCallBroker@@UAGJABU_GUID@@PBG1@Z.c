/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z @ 0x102C7B40
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UAGJPBG0@Z @ 0x102C7930 (-OnUnlocking@CLockScreenCallBroker@@UAGJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 *     _McTemplateU0jzz_EventWriteTransfer@20 @ 0x102C8209 (_McTemplateU0jzz_EventWriteTransfer@20.c)
 */

int __stdcall CLockScreenCallBroker::StartCall(
        struct _GUID *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz_EventWriteTransfer(a2, a3, a4);
  CLockScreenCallBroker::_ResetCallState(&this[-1].Data2, 3);
  this[4] = *a2;
  CLockScreenCallBroker::_ResetCallState(&this[-1].Data2, 3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz_EventWriteTransfer(a2, a3, a4);
  return -2147467259;
}
