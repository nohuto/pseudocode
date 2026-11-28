/*
 * XREFs of sub_1803747F0 @ 0x1803747F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 */

__int64 __fastcall sub_1803747F0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // edx

  if ( sub_1800ABDEC(a1) )
  {
    v3 = *(_QWORD *)(v1 + 576);
    v4 = *(_DWORD *)(v3 + 40);
    if ( v4 < 0 && (*(_DWORD *)(v3 + 52) & 0x80000080) == -2147483520 && (v4 & 0x80u) != 0 )
      return 1;
  }
  return v2;
}
