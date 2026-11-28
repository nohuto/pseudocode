/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2 @ 0x1802CBB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801EC054 (SHELL32_CDBurn_IsBlankDisc_0.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(__int64 a1)
{
  unsigned int v1; // ebx
  _WORD v3[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_1800FEAD0(a1, v3) >= 0 )
    return (unsigned int)SHELL32_CDBurn_IsBlankDisc_0((__int64)v3);
  return v1;
}
