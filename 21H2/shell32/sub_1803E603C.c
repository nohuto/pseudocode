/*
 * XREFs of sub_1803E603C @ 0x1803E603C
 * Callers:
 *     sub_1803E62F0 @ 0x1803E62F0 (sub_1803E62F0.c)
 *     sub_180498110 @ 0x180498110 (sub_180498110.c)
 *     sub_180535E00 @ 0x180535E00 (sub_180535E00.c)
 *     sub_180535EC0 @ 0x180535EC0 (sub_180535EC0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 */

__int64 __fastcall sub_1803E603C(__int64 *a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  const CHAR *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // r8

  *a3 = 0;
  v6 = *(const CHAR **)(a2 + 16);
  v7 = -2147467259;
  if ( (unsigned __int64)v6 >= 0x10000 )
  {
    if ( *(_DWORD *)a2 >= 0x60u && (*(_DWORD *)(a2 + 4) & 0x4000) != 0 && (v9 = *(_QWORD *)(a2 + 64)) != 0 )
      v8 = sub_180092E30(a3, a4, v9);
    else
      v8 = SHAnsiToUnicode(v6, a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    v8 = sub_180208D9C(a1, (unsigned __int16)v6, a3, a4);
  }
  if ( *a3 )
    return v8;
  return v7;
}
