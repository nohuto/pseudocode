/*
 * XREFs of sub_1802F1870 @ 0x1802F1870
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000805C @ 0x18000805C (sub_18000805C.c)
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_1802F1870(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = sub_180008620(a1);
  if ( v4 >= 0 )
    *a2 = sub_18000805C(*(_QWORD *)(v3 + 104));
  return (unsigned int)v4;
}
