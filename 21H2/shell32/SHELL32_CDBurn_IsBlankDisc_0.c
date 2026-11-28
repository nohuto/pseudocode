/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801EC054
 * Callers:
 *     SHELL32_CDBurn_IsBlankDisc @ 0x1802CBB60 (SHELL32_CDBurn_IsBlankDisc.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x1802CBB70 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     sub_180373DD0 @ 0x180373DD0 (sub_180373DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc_0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801F4C5C(a1, L"Blank Disc", &v3, 4LL) >= 0 )
    return v3;
  return v1;
}
