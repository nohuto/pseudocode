/*
 * XREFs of sub_1803AD650 @ 0x1803AD650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 */

__int64 __fastcall sub_1803AD650(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  BOOL v5; // edi

  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  v5 = 1;
  while ( v2 )
  {
    if ( (unsigned int)sub_1803AD164(v2, a2, v5) )
      ++v3;
    v5 = v5 && *(_DWORD *)(v2 + 36) == 2;
    v2 = *(_QWORD *)(v2 + 128);
  }
  return v3;
}
