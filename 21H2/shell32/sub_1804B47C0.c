/*
 * XREFs of sub_1804B47C0 @ 0x1804B47C0
 * Callers:
 *     sub_18015E3B0 @ 0x18015E3B0 (sub_18015E3B0.c)
 *     sub_18015E3C0 @ 0x18015E3C0 (sub_18015E3C0.c)
 *     sub_18015E3D0 @ 0x18015E3D0 (sub_18015E3D0.c)
 *     sub_18015E3E0 @ 0x18015E3E0 (sub_18015E3E0.c)
 *     sub_18015E3F0 @ 0x18015E3F0 (sub_18015E3F0.c)
 *     sub_1804B8F58 @ 0x1804B8F58 (sub_1804B8F58.c)
 * Callees:
 *     sub_1804B1EEC @ 0x1804B1EEC (sub_1804B1EEC.c)
 */

__int64 __fastcall sub_1804B47C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_1804B1EEC((_QWORD *)a1, 1);
  return v1;
}
