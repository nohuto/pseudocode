/*
 * XREFs of sub_18004849C @ 0x18004849C
 * Callers:
 *     sub_1800483C8 @ 0x1800483C8 (sub_1800483C8.c)
 *     sub_180238988 @ 0x180238988 (sub_180238988.c)
 *     sub_1802982F8 @ 0x1802982F8 (sub_1802982F8.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 *     sub_1803448C0 @ 0x1803448C0 (sub_1803448C0.c)
 *     sub_1804056D0 @ 0x1804056D0 (sub_1804056D0.c)
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 *     sub_1804165C8 @ 0x1804165C8 (sub_1804165C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004849C(__int64 a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  HLOCAL v6; // rax

  if ( !a3 )
    return sub_1800484CC(a1, 64LL, a4, a5);
  v6 = LocalReAlloc(a3, a4, 0x42u);
  *a5 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
