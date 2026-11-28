/*
 * XREFs of sub_18032E4D4 @ 0x18032E4D4
 * Callers:
 *     sub_18032C470 @ 0x18032C470 (sub_18032C470.c)
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18032E4D4(__int64 a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *(_DWORD *)(a1 + 216);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
