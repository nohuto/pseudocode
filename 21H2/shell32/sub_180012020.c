/*
 * XREFs of sub_180012020 @ 0x180012020
 * Callers:
 *     sub_180011FC0 @ 0x180011FC0 (sub_180011FC0.c)
 *     sub_180153ED0 @ 0x180153ED0 (sub_180153ED0.c)
 *     sub_180153EE0 @ 0x180153EE0 (sub_180153EE0.c)
 *     sub_180153EF0 @ 0x180153EF0 (sub_180153EF0.c)
 *     sub_180153F00 @ 0x180153F00 (sub_180153F00.c)
 *     sub_180153F10 @ 0x180153F10 (sub_180153F10.c)
 *     sub_180153F20 @ 0x180153F20 (sub_180153F20.c)
 *     sub_1801E72B0 @ 0x1801E72B0 (sub_1801E72B0.c)
 *     sub_180311AA0 @ 0x180311AA0 (sub_180311AA0.c)
 *     sub_180313B08 @ 0x180313B08 (sub_180313B08.c)
 *     sub_180315BB0 @ 0x180315BB0 (sub_180315BB0.c)
 *     sub_180315DA0 @ 0x180315DA0 (sub_180315DA0.c)
 *     sub_180315EB0 @ 0x180315EB0 (sub_180315EB0.c)
 *     sub_180315F40 @ 0x180315F40 (sub_180315F40.c)
 *     sub_18033CC80 @ 0x18033CC80 (sub_18033CC80.c)
 *     sub_1803525D0 @ 0x1803525D0 (sub_1803525D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180012020(__int64 a1, const IID *a2, void **a3)
{
  int result; // eax

  result = QISearch((void *)a1, &stru_1805AF2C0, a2, a3);
  if ( result < 0 )
    return QISearch((void *)(a1 + 16), &stru_1805D33C0, a2, a3);
  return result;
}
