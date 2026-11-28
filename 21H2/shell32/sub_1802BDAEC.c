/*
 * XREFs of sub_1802BDAEC @ 0x1802BDAEC
 * Callers:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1802BDAEC(__int64 a1)
{
  __int64 result; // rax
  int *v3; // rdx
  int v4; // edi
  int i; // ebx

  result = *(_QWORD *)(a1 + 16);
  v3 = *(int **)(result + 16);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    result = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), i);
    if ( result )
    {
      *(_DWORD *)(result + 112) = -1;
      *(_DWORD *)(result + 116) = -1;
    }
  }
  return result;
}
