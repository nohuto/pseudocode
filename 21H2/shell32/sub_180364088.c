/*
 * XREFs of sub_180364088 @ 0x180364088
 * Callers:
 *     sub_1803640BC @ 0x1803640BC (sub_1803640BC.c)
 *     sub_180366EE4 @ 0x180366EE4 (sub_180366EE4.c)
 * Callees:
 *     sub_180367260 @ 0x180367260 (sub_180367260.c)
 */

__int64 __fastcall sub_180364088(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  v2 = sub_180367260(a1, a2, a2);
  if ( !v2 || !*(_WORD *)(v2 + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(v2 + 10);
  result = v2 + 18;
  *v3 = v4;
  return result;
}
