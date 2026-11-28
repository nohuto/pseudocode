/*
 * XREFs of sub_18038A434 @ 0x18038A434
 * Callers:
 *     sub_18038A468 @ 0x18038A468 (sub_18038A468.c)
 *     sub_18038BB3C @ 0x18038BB3C (sub_18038BB3C.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 * Callees:
 *     sub_18038C394 @ 0x18038C394 (sub_18038C394.c)
 */

__int64 __fastcall sub_18038A434(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  int v6; // ecx
  __int64 result; // rax

  v4 = sub_18038C394(a1, a2, a2, a4);
  if ( !v4 || !*(_WORD *)(v4 + 10) )
    return 0LL;
  v6 = *(unsigned __int16 *)(v4 + 10);
  result = v4 + 18;
  *v5 = v6;
  return result;
}
