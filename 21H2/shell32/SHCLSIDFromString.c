/*
 * XREFs of SHCLSIDFromString @ 0x18006C5F0
 * Callers:
 *     sub_18006C120 @ 0x18006C120 (sub_18006C120.c)
 *     sub_18006C62C @ 0x18006C62C (sub_18006C62C.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_1801D6B28 @ 0x1801D6B28 (sub_1801D6B28.c)
 *     sub_1801DD8A0 @ 0x1801DD8A0 (sub_1801DD8A0.c)
 *     sub_180203DB4 @ 0x180203DB4 (sub_180203DB4.c)
 *     sub_18020CC58 @ 0x18020CC58 (sub_18020CC58.c)
 *     sub_18023EB50 @ 0x18023EB50 (sub_18023EB50.c)
 *     sub_18026598C @ 0x18026598C (sub_18026598C.c)
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 *     sub_1802AE7C0 @ 0x1802AE7C0 (sub_1802AE7C0.c)
 *     SHCoCreateInstanceWorker @ 0x1802AEA90 (SHCoCreateInstanceWorker.c)
 *     sub_1802AEC8C @ 0x1802AEC8C (sub_1802AEC8C.c)
 *     sub_1802AEE14 @ 0x1802AEE14 (sub_1802AEE14.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C1920 @ 0x1802C1920 (sub_1802C1920.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     sub_1802CF0B8 @ 0x1802CF0B8 (sub_1802CF0B8.c)
 *     sub_180360254 @ 0x180360254 (sub_180360254.c)
 *     sub_180368C30 @ 0x180368C30 (sub_180368C30.c)
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_18041826C @ 0x18041826C (sub_18041826C.c)
 *     sub_180438730 @ 0x180438730 (sub_180438730.c)
 *     sub_18050B320 @ 0x18050B320 (sub_18050B320.c)
 *     sub_18050B780 @ 0x18050B780 (sub_18050B780.c)
 *     sub_180541ED4 @ 0x180541ED4 (sub_180541ED4.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = stru_180625EE0;
  if ( psz )
    return (unsigned int)SHCORE_200(psz, pclsid) == 0 ? 0x800401F3 : 0;
  else
    return 0;
}
