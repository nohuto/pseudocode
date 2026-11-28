/*
 * XREFs of sub_1803DE1B0 @ 0x1803DE1B0
 * Callers:
 *     sub_18015AE40 @ 0x18015AE40 (sub_18015AE40.c)
 *     sub_18015AE50 @ 0x18015AE50 (sub_18015AE50.c)
 *     sub_18015AE60 @ 0x18015AE60 (sub_18015AE60.c)
 *     sub_18015AE70 @ 0x18015AE70 (sub_18015AE70.c)
 *     sub_18015AE80 @ 0x18015AE80 (sub_18015AE80.c)
 *     sub_18015AE90 @ 0x18015AE90 (sub_18015AE90.c)
 *     sub_18015AEA0 @ 0x18015AEA0 (sub_18015AEA0.c)
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_1803DD278 @ 0x1803DD278 (sub_1803DD278.c)
 */

__int64 __fastcall sub_1803DE1B0(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 64));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_1803DD278(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
