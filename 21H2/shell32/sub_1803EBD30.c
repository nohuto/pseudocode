/*
 * XREFs of sub_1803EBD30 @ 0x1803EBD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803EBD30(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // esi
  char *v5; // rcx
  __int64 result; // rax

  v4 = 0;
  memset(a2, 0, 0x420uLL);
  v5 = *(char **)(a1 + 144);
  if ( v5 )
    v4 = sub_1800358A8(v5, a2);
  a2[262] = -1;
  result = v4;
  a2[263] = -1;
  return result;
}
