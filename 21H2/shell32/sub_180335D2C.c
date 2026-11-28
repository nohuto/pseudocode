/*
 * XREFs of sub_180335D2C @ 0x180335D2C
 * Callers:
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 * Callees:
 *     sub_180335C1C @ 0x180335C1C (sub_180335C1C.c)
 *     sub_180335DBC @ 0x180335DBC (sub_180335DBC.c)
 *     sub_180335E6C @ 0x180335E6C (sub_180335E6C.c)
 *     sub_180335FF0 @ 0x180335FF0 (sub_180335FF0.c)
 *     sub_1803360DC @ 0x1803360DC (sub_1803360DC.c)
 */

__int64 __fastcall sub_180335D2C(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // r10d
  int v7; // eax

  v6 = -2147467259;
  switch ( a2 )
  {
    case 1u:
      v7 = sub_1803360DC(a1, a3, a3, a2 - 1);
      break;
    case 2u:
      v7 = sub_180335FF0(a1, a3);
      break;
    case 3u:
      v7 = sub_180335E6C(a1, a3);
      break;
    case 4u:
      v7 = sub_180335C1C(a1, a3);
      break;
    default:
      return v6;
  }
  v6 = v7;
  if ( v7 >= 0 )
    return (unsigned int)sub_180335DBC(a1, a2, a3);
  return v6;
}
