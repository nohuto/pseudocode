/*
 * XREFs of SHELL32_CDBurn_DriveSupportedForDataBurn_0 @ 0x1801EBBDC
 * Callers:
 *     SHELL32_CDBurn_DriveSupportedForDataBurn @ 0x1802CBAC0 (SHELL32_CDBurn_DriveSupportedForDataBurn.c)
 *     sub_180373DD0 @ 0x180373DD0 (sub_180373DD0.c)
 * Callees:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 */

__int64 __fastcall SHELL32_CDBurn_DriveSupportedForDataBurn_0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)sub_1800FE990(a1, 0LL, &v3, 0LL) >= 0 )
    return v3;
  return v1;
}
