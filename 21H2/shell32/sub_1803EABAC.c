/*
 * XREFs of sub_1803EABAC @ 0x1803EABAC
 * Callers:
 *     sub_1803EAA80 @ 0x1803EAA80 (sub_1803EAA80.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 */

__int64 __fastcall sub_1803EABAC(__int64 a1, const WCHAR *a2, unsigned int *a3, _WORD *a4)
{
  unsigned int v7; // ebp
  const WCHAR *v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  __int64 result; // rax
  unsigned int v12; // ebx

  v7 = lstrlenW(a2);
  *a4 = 0;
  if ( *a3 >= v7 )
    return 1LL;
  v8 = &a2[*a3];
  v9 = StrChrW_0(v8, 0x3Bu);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 <= v8 )
    {
      v10 = 0LL;
      result = 2147942487LL;
    }
    else
    {
      result = sub_1800C6D7C(a4, 260LL, (__int64)v8, (unsigned int)(v9 - v8));
      if ( !v10[1] )
        v10 = 0LL;
    }
  }
  else
  {
    result = sub_180092E30(a4, 260LL, (__int64)v8);
  }
  if ( v10 )
    v12 = v10 - a2 + 1;
  else
    v12 = v7;
  *a3 = v12;
  return result;
}
