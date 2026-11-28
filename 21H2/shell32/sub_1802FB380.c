/*
 * XREFs of sub_1802FB380 @ 0x1802FB380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A270 @ 0x18006A270 (sub_18006A270.c)
 *     sub_180119838 @ 0x180119838 (sub_180119838.c)
 */

__int64 __fastcall sub_1802FB380(__int64 a1, BOOL *a2)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( sub_180119838() && !(unsigned int)NetpDomainJoinLicensingCheck() )
    v3 = sub_18006A270() == 0;
  *a2 = v3;
  return 0LL;
}
