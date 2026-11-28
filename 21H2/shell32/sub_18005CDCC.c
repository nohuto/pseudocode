/*
 * XREFs of sub_18005CDCC @ 0x18005CDCC
 * Callers:
 *     sub_180015E10 @ 0x180015E10 (sub_180015E10.c)
 *     sub_18005CD90 @ 0x18005CD90 (sub_18005CD90.c)
 *     sub_180162BDE @ 0x180162BDE (sub_180162BDE.c)
 *     sub_180248218 @ 0x180248218 (sub_180248218.c)
 *     sub_180248690 @ 0x180248690 (sub_180248690.c)
 *     sub_1802486D0 @ 0x1802486D0 (sub_1802486D0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005CDCC(_QWORD *a1)
{
  _QWORD *v2; // rcx
  HKEY v3; // rcx

  *a1 = off_1805BF378;
  a1[1] = off_1805B4E68;
  a1[4] = off_1805BF348;
  a1[5] = off_1805B0958;
  v2 = (_QWORD *)a1[6];
  if ( v2 != a1 + 8 )
    CoTaskMemFree(v2);
  v3 = (HKEY)a1[7];
  if ( v3 != HKEY_CLASSES_ROOT )
    RegCloseKey(v3);
  *a1 = off_1805BF310;
  a1[1] = off_1805BF2C8;
  return sub_180034C40(a1 + 3);
}
