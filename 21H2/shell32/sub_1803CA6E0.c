/*
 * XREFs of sub_1803CA6E0 @ 0x1803CA6E0
 * Callers:
 *     sub_1803C7570 @ 0x1803C7570 (sub_1803C7570.c)
 *     sub_1803C7870 @ 0x1803C7870 (sub_1803C7870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CA6E0(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx

  ++*(_DWORD *)(a1 + 120);
  result = *(_QWORD *)(a1 + 88);
  v5 = *(unsigned int *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( !a2 )
    return sub_1803CA718(result, v5);
  *a2 = result;
  *a3 = v5;
  return result;
}
