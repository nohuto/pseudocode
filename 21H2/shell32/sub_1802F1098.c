/*
 * XREFs of sub_1802F1098 @ 0x1802F1098
 * Callers:
 *     unknown_libname_708 @ 0x180163699 (unknown_libname_708.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1802F1098(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BDD40;
  return LocalFree(*(HLOCAL *)(a1 + 16));
}
