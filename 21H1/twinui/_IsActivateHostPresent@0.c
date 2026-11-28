/*
 * XREFs of _IsActivateHostPresent@0 @ 0x1012A96C
 * Callers:
 *     ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ @ 0x10320F3C (-IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsActivateHostPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043C070 == 1 )
    return 1;
  if ( dword_1043C070 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_1000B4D8, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_1043C070 = (v2 == 0) + 1;
  return result;
}
