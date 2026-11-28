/*
 * XREFs of EQoSInitializeProxy @ 0x1C025CE98
 * Callers:
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

__int64 EQoSInitializeProxy()
{
  __int64 result; // rax
  _DWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall **v2)(); // [rsp+28h] [rbp-20h]
  __int128 v3; // [rsp+30h] [rbp-18h]
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  EQoSpNmrRegistrationLock = 0LL;
  ExInitializeRundownProtection(&EQoSpRundownProtection);
  v1[1] = 1;
  v2 = &EQoSpCallbackTable;
  v1[0] = 65540;
  v4 = 0LL;
  v3 = 0LL;
  result = ExRegisterExtension(&v4, 0x10000LL, v1);
  if ( (int)result >= 0 )
  {
    result = v4;
    EQoSpExtensionRegistration = v4;
  }
  return result;
}
