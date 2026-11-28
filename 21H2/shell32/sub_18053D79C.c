/*
 * XREFs of sub_18053D79C @ 0x18053D79C
 * Callers:
 *     sub_180564F08 @ 0x180564F08 (sub_180564F08.c)
 *     sub_180575180 @ 0x180575180 (sub_180575180.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     sub_18053D804 @ 0x18053D804 (sub_18053D804.c)
 */

int __fastcall sub_18053D79C(__int64 a1)
{
  int result; // eax
  int *v3; // rcx
  __int64 v4; // rax
  ULONG v5; // ebx

  result = 0;
  v3 = *(int **)(a1 + 8);
  if ( v3 )
    result = *v3;
  if ( result == 1 )
  {
    v4 = sub_180040E20((__int64)v3, 0);
    v5 = *(_DWORD *)(v4 + 8);
    sub_18053D804(v4, a1);
    sub_18004C7D0(*(int **)(a1 + 8), 0);
    return SHChangeNotifyDeregister(v5);
  }
  return result;
}
