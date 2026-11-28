/*
 * XREFs of sub_1803DB6F4 @ 0x1803DB6F4
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_0 @ 0x1803DB790 (--_G__ExceptionPtr@@QEAAPEAXI@Z_0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1803DC4E0 @ 0x1803DC4E0 (sub_1803DC4E0.c)
 */

LSTATUS __fastcall sub_1803DB6F4(_QWORD *a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  *a1 = &off_1805E43C8;
  sub_180034C40(a1 + 19);
  result = sub_1803DC4E0(a1[2]);
  v3 = (HKEY)a1[18];
  if ( v3 )
    return RegCloseKey(v3);
  return result;
}
