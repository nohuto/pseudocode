/*
 * XREFs of sub_18004B2BC @ 0x18004B2BC
 * Callers:
 *     sub_18004B184 @ 0x18004B184 (sub_18004B184.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18031EAF4 @ 0x18031EAF4 (sub_18031EAF4.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 * Callees:
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 */

bool __fastcall sub_18004B2BC(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 96) && !*(_QWORD *)(a1 + 88) )
    return (unsigned int)sub_18004B5B8(a1, a2, L"CurrentFolderAsSelection") != 0;
  return v2;
}
