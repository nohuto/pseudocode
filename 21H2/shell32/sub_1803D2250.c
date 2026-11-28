/*
 * XREFs of sub_1803D2250 @ 0x1803D2250
 * Callers:
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1805383AC @ 0x1805383AC (sub_1805383AC.c)
 */

HLOCAL __fastcall sub_1803D2250(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  void *v6; // rbx
  HLOCAL result; // rax

  v4 = a3;
  v5 = sub_1805383AC(a3);
  v6 = (void *)v5;
  if ( v5 )
    v4 = v5;
  result = (HLOCAL)sub_180092E30(a1, 260LL, v4);
  if ( v6 )
    return LocalFree(v6);
  return result;
}
