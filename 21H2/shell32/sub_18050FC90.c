/*
 * XREFs of sub_18050FC90 @ 0x18050FC90
 * Callers:
 *     sub_1800B7608 @ 0x1800B7608 (sub_1800B7608.c)
 *     sub_18050FCEC @ 0x18050FCEC (sub_18050FCEC.c)
 * Callees:
 *     sub_1805111CC @ 0x1805111CC (sub_1805111CC.c)
 */

__int64 sub_18050FC90()
{
  unsigned int v0; // ebx
  __int64 *v1; // rsi
  _DWORD *v2; // rdi
  __int64 result; // rax

  v0 = 0;
  v1 = qword_1807032F0;
  v2 = &unk_1806FEEFC;
  do
  {
    if ( v0 != 2 && !*v2 )
    {
      if ( *v1 )
        result = sub_1805111CC(*v1);
    }
    ++v0;
    v2 += 8;
    ++v1;
  }
  while ( v0 < 9 );
  return result;
}
