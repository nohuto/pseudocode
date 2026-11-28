/*
 * XREFs of sub_1803C4AD8 @ 0x1803C4AD8
 * Callers:
 *     sub_1803C30E0 @ 0x1803C30E0 (sub_1803C30E0.c)
 *     sub_1803C45A0 @ 0x1803C45A0 (sub_1803C45A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1803C4AD8(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 72);
  if ( v5 != -1 )
    *(_DWORD *)(sub_180040E20(*(_QWORD *)(a1 + 56), v5) + 60) = a2;
  *(_DWORD *)(a3 + 60) = -1;
  result = *(unsigned int *)(a1 + 72);
  *(_DWORD *)(a3 + 56) = result;
  *(_DWORD *)(a1 + 72) = a2;
  return result;
}
