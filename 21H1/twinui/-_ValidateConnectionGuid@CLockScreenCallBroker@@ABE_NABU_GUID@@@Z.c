/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z @ 0x102C7FFE
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z @ 0x102C77D0 (-EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UAGJABU_GUID@@@Z @ 0x102C7A60 (-ResetCallState@CLockScreenCallBroker@@UAGJABU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z @ 0x102C7A90 (-SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

bool __thiscall CLockScreenCallBroker::_ValidateConnectionGuid(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  const struct _GUID *v3; // [esp+0h] [ebp-4h]
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  return !IsEqualGUID(v3, savedregs) && IsEqualGUID(v4, savedregsa);
}
