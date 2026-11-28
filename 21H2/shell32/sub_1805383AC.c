/*
 * XREFs of sub_1805383AC @ 0x1805383AC
 * Callers:
 *     sub_1803AF2B8 @ 0x1803AF2B8 (sub_1803AF2B8.c)
 *     sub_1803D2250 @ 0x1803D2250 (sub_1803D2250.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1805383AC(const WCHAR *a1)
{
  const WCHAR *v1; // rbx
  int i; // edi
  PWSTR v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  _WORD *v6; // rax
  _WORD *v7; // r8
  WCHAR *v8; // rcx
  int j; // edx
  WCHAR v10; // ax

  v1 = a1;
  for ( i = 0; ; ++i )
  {
    v3 = StrChrW_0(a1, 0x26u);
    if ( !v3 )
      break;
    a1 = v3 + 1;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  v5 = v4 + i + 1LL;
  v6 = LocalAlloc(0x40u, 2 * v5);
  v7 = v6;
  if ( v6 )
  {
    v8 = v6;
    for ( j = 0; *v1; ++j )
    {
      if ( j > (int)v5 - 2 )
        break;
      v10 = *v1;
      if ( *v1 == 38 )
      {
        *v8++ = 38;
        v10 = *v1;
        ++j;
      }
      *v8 = v10;
      ++v1;
      ++v8;
    }
  }
  return v7;
}
