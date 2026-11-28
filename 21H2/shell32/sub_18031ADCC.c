/*
 * XREFs of sub_18031ADCC @ 0x18031ADCC
 * Callers:
 *     sub_18031AD10 @ 0x18031AD10 (sub_18031AD10.c)
 *     sub_18031AE00 @ 0x18031AE00 (sub_18031AE00.c)
 * Callees:
 *     sub_18031D6CC @ 0x18031D6CC (sub_18031D6CC.c)
 */

__int64 __fastcall sub_18031ADCC(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  v2 = sub_18031D6CC(a1, a2, a2);
  if ( !v2 || !*(_WORD *)(v2 + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(v2 + 10);
  result = v2 + 18;
  *v3 = v4;
  return result;
}
