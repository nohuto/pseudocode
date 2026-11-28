/*
 * XREFs of sub_1803759EC @ 0x1803759EC
 * Callers:
 *     sub_180375A80 @ 0x180375A80 (sub_180375A80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803759EC(__int64 a1, WCHAR *a2, int a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  UINT v7; // edx
  int v8; // r10d
  _DWORD *i; // rcx

  v3 = 0;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 576);
  v7 = 9317;
  v8 = 0;
  for ( i = dword_18065FCE0; (*(_DWORD *)(v5 + 40) & *i) != *i; i += 3 )
  {
    if ( (unsigned int)++v8 >= 0xE )
      return (unsigned int)LoadStringW(hInstance, v7, a2, a3);
  }
  v7 = dword_18065FCE0[3 * v8 + 2];
  if ( !v7 )
    return v3;
  return (unsigned int)LoadStringW(hInstance, v7, a2, a3);
}
