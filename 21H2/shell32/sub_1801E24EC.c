/*
 * XREFs of sub_1801E24EC @ 0x1801E24EC
 * Callers:
 *     sub_1801E395C @ 0x1801E395C (sub_1801E395C.c)
 *     sub_18031B1AC @ 0x18031B1AC (sub_18031B1AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E24EC(__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return (unsigned __int16)word_18064D520[v2];
  if ( (unsigned int)(v2 - 64) <= 9 )
    return (unsigned __int16)word_18064D4E0[v2];
  result = 4112LL;
  if ( (_DWORD)v2 != 4095 )
    return 32LL;
  return result;
}
