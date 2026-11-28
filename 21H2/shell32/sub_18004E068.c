/*
 * XREFs of sub_18004E068 @ 0x18004E068
 * Callers:
 *     sub_18004DE00 @ 0x18004DE00 (sub_18004DE00.c)
 *     sub_18004DF20 @ 0x18004DF20 (sub_18004DF20.c)
 *     sub_180110A90 @ 0x180110A90 (sub_180110A90.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055CF70 @ 0x18055CF70 (sub_18055CF70.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004E068(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHCORE_190(&unk_180625480);
  v3 = 0;
  if ( !v2 )
    return (*(_DWORD *)(a1 + 304) & 0x100) != 0;
  return v3;
}
