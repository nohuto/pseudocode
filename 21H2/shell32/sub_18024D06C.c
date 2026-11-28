/*
 * XREFs of sub_18024D06C @ 0x18024D06C
 * Callers:
 *     sub_18037ED9C @ 0x18037ED9C (sub_18037ED9C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800EF378 @ 0x1800EF378 (sub_1800EF378.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18024D06C(HKEY *a1, __int64 a2, __int64 a3)
{
  LSTATUS v4; // ebx
  _WORD v6[40]; // [rsp+20h] [rbp-68h] BYREF

  v4 = sub_1800EF378(a1, L"DropTarget", v6, 0x27u);
  if ( v4 >= 0 && !(unsigned int)SHCORE_200(v6, a3) )
    return (unsigned int)sub_1800B4744();
  return (unsigned int)v4;
}
