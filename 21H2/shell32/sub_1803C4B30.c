/*
 * XREFs of sub_1803C4B30 @ 0x1803C4B30
 * Callers:
 *     sub_1803C1EA0 @ 0x1803C1EA0 (sub_1803C1EA0.c)
 *     sub_1803C45A0 @ 0x1803C45A0 (sub_1803C45A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1803C4B30(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v4 = *(_DWORD *)(a2 + 60);
  if ( v4 == -1 )
  {
    result = *(unsigned int *)(a2 + 56);
    *(_DWORD *)(a1 + 72) = result;
    v6 = *(_DWORD *)(a2 + 56);
    if ( v6 != -1 )
    {
      result = sub_180040E20(*(_QWORD *)(a1 + 56), v6);
      *(_DWORD *)(result + 60) = -1;
    }
  }
  else
  {
    result = sub_180040E20(*(_QWORD *)(a1 + 56), v4);
    *(_DWORD *)(result + 56) = *(_DWORD *)(a2 + 56);
    v7 = *(_DWORD *)(a2 + 56);
    if ( v7 != -1 )
    {
      result = sub_180040E20(*(_QWORD *)(a1 + 56), v7);
      *(_DWORD *)(result + 60) = *(_DWORD *)(a2 + 60);
    }
  }
  return result;
}
