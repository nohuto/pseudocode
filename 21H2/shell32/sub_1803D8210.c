/*
 * XREFs of sub_1803D8210 @ 0x1803D8210
 * Callers:
 *     sub_18015AC90 @ 0x18015AC90 (sub_18015AC90.c)
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_1803D74D4 @ 0x1803D74D4 (sub_1803D74D4.c)
 */

__int64 __fastcall sub_1803D8210(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 16));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_1803D74D4(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
