/*
 * XREFs of sub_1801EB3EC @ 0x1801EB3EC
 * Callers:
 *     sub_1801F4250 @ 0x1801F4250 (sub_1801F4250.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall sub_1801EB3EC(HKEY *lpMem)
{
  HKEY v2; // rcx
  OLECHAR *v3; // rcx

  v2 = *lpMem;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (OLECHAR *)lpMem[1];
  if ( v3 )
    SysFreeString(v3);
  sub_18011498C(lpMem);
  return lpMem;
}
