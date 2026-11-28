/*
 * XREFs of sub_180538A4C @ 0x180538A4C
 * Callers:
 *     sub_1802201D8 @ 0x1802201D8 (sub_1802201D8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_180538A4C(__int64 a1, __int64 a2, _WORD *a3)
{
  HMODULE v3; // rbx
  unsigned int v5; // edi
  HRSRC Resource; // rax
  HGLOBAL v7; // rax
  void *v8; // rbx
  _WORD *v9; // rax

  v3 = hInstance;
  *a3 = 0;
  v5 = -2147467259;
  Resource = FindResourceExW(v3, (LPCWSTR)5, (LPCWSTR)0x464, 0);
  if ( Resource )
  {
    v7 = LoadResource(v3, Resource);
    v8 = v7;
    if ( v7 )
    {
      v9 = LockResource(v7);
      if ( v9 && *v9 == 1 && v9[1] == 0xFFFF && !v9[13] && !v9[14] )
        v5 = sub_180092E30(a3, 25LL, (__int64)(v9 + 15));
      FreeResource(v8);
    }
  }
  return v5;
}
