/*
 * XREFs of sub_18038B874 @ 0x18038B874
 * Callers:
 *     sub_18038B340 @ 0x18038B340 (sub_18038B340.c)
 *     sub_18038C1F0 @ 0x18038C1F0 (sub_18038C1F0.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 */

__int64 __fastcall sub_18038B874(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 48);
  result = 0LL;
  if ( !*v1 )
    return !sub_180035524(v1, 4LL) ? 0x8007000E : 0;
  return result;
}
