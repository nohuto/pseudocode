/*
 * XREFs of sub_1801EF3E0 @ 0x1801EF3E0
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_1801EDF40 @ 0x1801EDF40 (sub_1801EDF40.c)
 *     sub_1802531A0 @ 0x1802531A0 (sub_1802531A0.c)
 *     sub_180254844 @ 0x180254844 (sub_180254844.c)
 *     sub_180346E40 @ 0x180346E40 (sub_180346E40.c)
 *     sub_180384130 @ 0x180384130 (sub_180384130.c)
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 *     sub_1804E2640 @ 0x1804E2640 (sub_1804E2640.c)
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 * Callees:
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 */

__int64 __fastcall sub_1801EF3E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rax
  unsigned int v6; // ebx
  const WCHAR *v7; // rcx
  int v8; // edx

  v3 = *(_QWORD *)(a1 + 16);
  v6 = -2147467259;
  if ( v3 < 0x10000 )
  {
    LODWORD(v3) = (unsigned __int16)v3;
    goto LABEL_10;
  }
  if ( *(_DWORD *)a1 >= 0x60u && (*(_DWORD *)(a1 + 4) & 0x4000) != 0 && (v7 = *(const WCHAR **)(a1 + 64)) != 0LL )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v7 = (const WCHAR *)v3;
  }
  v3 = sub_1800166E4(v7, v8, a2);
  if ( v3 )
  {
    LODWORD(v3) = *(_DWORD *)(v3 + 16);
LABEL_10:
    v6 = 0;
    *a3 = v3;
  }
  return v6;
}
