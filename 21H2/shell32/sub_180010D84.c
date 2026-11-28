/*
 * XREFs of sub_180010D84 @ 0x180010D84
 * Callers:
 *     sub_180010C6C @ 0x180010C6C (sub_180010C6C.c)
 * Callees:
 *     sub_180010DD4 @ 0x180010DD4 (sub_180010DD4.c)
 */

char __fastcall sub_180010D84(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // r8
  __int64 v5; // r9
  char v6; // bl
  __int64 v7; // rdx
  char v8; // al

  v3 = *(const WCHAR **)(a1 + 16);
  if ( !v3 )
    return 0;
  v4 = *(const WCHAR **)(a2 + 16);
  if ( !v4 )
    return 0;
  v5 = *(unsigned int *)(a2 + 24);
  v6 = 1;
  v7 = *(unsigned int *)(a1 + 24);
  if ( (((unsigned __int8)v7 ^ (unsigned __int8)v5) & 1) != 0 )
  {
    if ( CompareStringOrdinal(v3, -1, v4, -1, 1) == 2 )
      return v6;
    v8 = 0;
  }
  else
  {
    v8 = sub_180010DD4(v3, v7, v4, v5);
  }
  if ( !v8 )
    return 0;
  return v6;
}
