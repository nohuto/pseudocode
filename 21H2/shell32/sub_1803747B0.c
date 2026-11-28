/*
 * XREFs of sub_1803747B0 @ 0x1803747B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_1803747B0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d

  if ( sub_1800ABDEC(a1) )
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x4808;
  return v2;
}
