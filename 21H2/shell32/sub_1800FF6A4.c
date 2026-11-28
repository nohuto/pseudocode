/*
 * XREFs of sub_1800FF6A4 @ 0x1800FF6A4
 * Callers:
 *     sub_1800FF3B4 @ 0x1800FF3B4 (sub_1800FF3B4.c)
 *     sub_1800FF5C0 @ 0x1800FF5C0 (sub_1800FF5C0.c)
 *     sub_1800FF6EC @ 0x1800FF6EC (sub_1800FF6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FF6A4(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // r10
  unsigned int v5; // ecx
  signed int v6; // eax
  unsigned __int64 v7; // r8
  unsigned int v9; // r9d

  v4 = 0LL;
  v5 = a2;
  if ( *(_DWORD *)(a1 + 36) && a2 < *(_DWORD *)(a1 + 44) )
  {
    v5 = -1;
    v9 = a2 + *(_DWORD *)(a1 + 48);
    if ( v9 >= a2 )
      v5 = a2 + *(_DWORD *)(a1 + 48);
    v6 = v9 < a2 ? 0x80070216 : 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v7 = v5 + (unsigned __int64)a3;
    if ( v7 >= v5
      && v7 <= *(unsigned int *)(a1 + 32)
      && *(_QWORD *)(a1 + 24) + (unsigned __int64)v5 >= *(_QWORD *)(a1 + 24) )
    {
      return *(_QWORD *)(a1 + 24) + v5;
    }
  }
  return v4;
}
