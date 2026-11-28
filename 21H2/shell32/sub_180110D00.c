/*
 * XREFs of sub_180110D00 @ 0x180110D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_180110D00(__int64 a1)
{
  __int64 v1; // rcx

  if ( sub_1800ABDEC(a1) )
    return *(_QWORD *)(*(_QWORD *)(v1 + 576) + 8LL);
  else
    return v1 + 52;
}
