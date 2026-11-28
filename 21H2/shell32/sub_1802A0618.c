/*
 * XREFs of sub_1802A0618 @ 0x1802A0618
 * Callers:
 *     sub_180163F65 @ 0x180163F65 (sub_180163F65.c)
 * Callees:
 *     sub_1802A0E30 @ 0x1802A0E30 (sub_1802A0E30.c)
 *     sub_1802A0EB0 @ 0x1802A0EB0 (sub_1802A0EB0.c)
 */

_DWORD *__fastcall sub_1802A0618(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_DWORD **)a1;
    if ( !**(_DWORD **)a1 )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v3 + 168) != -1 )
      {
        sub_1802A0E30(v3);
        return (_DWORD *)sub_1802A0EB0(*(_QWORD *)(a1 + 8));
      }
    }
  }
  return result;
}
