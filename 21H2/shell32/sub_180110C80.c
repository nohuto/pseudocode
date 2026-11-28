/*
 * XREFs of sub_180110C80 @ 0x180110C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_180110C80(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  __int64 v4; // rax

  if ( !sub_1800ABDEC(a1) )
    return 0;
  v4 = *(_QWORD *)(v1 + 576);
  v2 = 1;
  if ( (*(_BYTE *)(v4 + 32) & 1) == 0 )
    return 0;
  return v2;
}
