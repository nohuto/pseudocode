/*
 * XREFs of sub_180458E6C @ 0x180458E6C
 * Callers:
 *     sub_180456A74 @ 0x180456A74 (sub_180456A74.c)
 *     sub_180457028 @ 0x180457028 (sub_180457028.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

void __fastcall sub_180458E6C(__int64 a1, WCHAR *a2)
{
  int v2; // esi
  int v4; // edx
  __int64 v5; // rdi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx

  if ( a1 )
  {
    v2 = 0;
    v4 = 0;
    v5 = a1;
    while ( 1 )
    {
      v6 = (LPCWSTR *)sub_180040E20(a1, v4);
      v7 = v6;
      if ( !v6 )
        break;
      if ( !lstrcmpiW(a2, *v6) )
      {
        sub_180092E30(a2, 260LL, (__int64)v7[1]);
        return;
      }
      ++v2;
      a1 = v5;
      v4 = v2;
    }
  }
}
