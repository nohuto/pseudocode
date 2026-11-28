/*
 * XREFs of sub_1803AE910 @ 0x1803AE910
 * Callers:
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AE910(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 48);
  if ( !v1 )
    return 2147500037LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v1;
  return 0LL;
}
