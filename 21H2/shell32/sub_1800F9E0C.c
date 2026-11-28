/*
 * XREFs of sub_1800F9E0C @ 0x1800F9E0C
 * Callers:
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 *     sub_1800FA01C @ 0x1800FA01C (sub_1800FA01C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1800F9ED4 @ 0x1800F9ED4 (sub_1800F9ED4.c)
 */

__int64 __fastcall sub_1800F9E0C(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 result; // rax
  const WCHAR *FileNameW; // rax
  _DWORD *v7; // rcx
  int v8; // edi
  __int64 v9; // rax

  *(_QWORD *)a3 = 0LL;
  result = sub_180048740((volatile __int64 *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *(_QWORD *)(a3 + 8) = FileNameW;
    if ( !(unsigned int)sub_1800F9ED4(FileNameW) )
    {
      v7 = *(_DWORD **)(a1 + 8);
      v8 = *v7 - 1;
      if ( v8 < 0 )
        return sub_180043CB0((__int64)v7, 0x7FFFFFFF, (const void *)a3);
      while ( 1 )
      {
        v9 = sub_180040E20(*(_QWORD *)(a1 + 8), v8);
        if ( !lstrcmpiW(*(LPCWSTR *)(v9 + 8), *(LPCWSTR *)(a3 + 8)) )
          break;
        if ( --v8 < 0 )
        {
          v7 = *(_DWORD **)(a1 + 8);
          return sub_180043CB0((__int64)v7, 0x7FFFFFFF, (const void *)a3);
        }
      }
    }
    return sub_180048740((volatile __int64 *)a3, 0LL);
  }
  return result;
}
