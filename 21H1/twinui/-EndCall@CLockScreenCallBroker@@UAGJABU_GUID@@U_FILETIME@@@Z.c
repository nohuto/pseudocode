/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z @ 0x102C77D0
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UAGJIIJ@Z @ 0x102C78D0 (-OnMessage@CLockScreenCallBroker@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AAEXU_FILETIME@@@Z @ 0x102C7F9C (-_SetDeferralTimer@CLockScreenCallBroker@@AAEXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z @ 0x102C7FFE (-_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z.c)
 *     _McTemplateU0jqq_EventWriteTransfer@20 @ 0x102C8116 (_McTemplateU0jqq_EventWriteTransfer@20.c)
 */

int __stdcall CLockScreenCallBroker::EndCall(CLockScreenCallBroker *this, const struct _GUID *a2, struct _FILETIME a3)
{
  int v3; // esi
  int v4; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq_EventWriteTransfer(a2, a3.dwHighDateTime, a3.dwLowDateTime);
  v3 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 12), a2) )
  {
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 12), a3);
    v4 = *((_DWORD *)this + 46);
    if ( v4 )
    {
      *((_BYTE *)this + 124) = 1;
      v3 = (*(int (__thiscall **)(_DWORD, int, DWORD, DWORD))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a3.dwLowDateTime,
             a3.dwHighDateTime);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq_EventWriteTransfer(a2, a3.dwHighDateTime, a3.dwLowDateTime);
  return v3;
}
