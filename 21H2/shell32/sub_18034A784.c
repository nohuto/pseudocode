/*
 * XREFs of sub_18034A784 @ 0x18034A784
 * Callers:
 *     sub_18034A710 @ 0x18034A710 (sub_18034A710.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

__int64 __fastcall sub_18034A784(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  _WORD **v4; // r14
  int v5; // esi
  BOOL IsW; // eax
  const WCHAR *v7; // rcx
  LPWSTR ExtensionW; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1[5] + 2 * v2) );
  v4 = (_WORD **)(a1 + 6);
  v5 = sub_180055704((__int64)a1, a2, (int)L"temp:", v2 + 6, 1LL, a1 + 6);
  if ( v5 >= 0 )
  {
    sub_1800AF960(*v4, v2 + 6, a1[5]);
    IsW = UrlIsW((PCWSTR)a1[5], URLIS_URL);
    v7 = (const WCHAR *)a1[5];
    if ( IsW )
      v7 = StrRChrW_0(v7, 0LL, 0x2Fu);
    if ( v7 )
    {
      ExtensionW = PathFindExtensionW(v7);
      a1[7] = (__int64)ExtensionW;
      if ( *ExtensionW )
        a1[7] = (__int64)(ExtensionW + 1);
    }
  }
  return (unsigned int)v5;
}
