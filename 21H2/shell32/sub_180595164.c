/*
 * XREFs of sub_180595164 @ 0x180595164
 * Callers:
 *     sub_1805951E0 @ 0x1805951E0 (sub_1805951E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180595164(int a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  __int64 result; // rax

  v1 = (unsigned int)a1;
  if ( (a1 & 0x7FFFFFFFu) >= 0xF )
  {
    v2 = 11;
  }
  else
  {
    LODWORD(v1) = a1 & 0x7FFFFFFF;
    v2 = *(_DWORD *)&asc_180679FB8[4 * v1];
  }
  result = v2 + 20;
  if ( a1 < 0 )
    return v2;
  return result;
}
