/*
 * XREFs of sub_18046DEB0 @ 0x18046DEB0
 * Callers:
 *     sub_18000E2E8 @ 0x18000E2E8 (sub_18000E2E8.c)
 *     sub_1802B22B0 @ 0x1802B22B0 (sub_1802B22B0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 */

__int64 __fastcall sub_18046DEB0(__int64 a1, const WCHAR *a2, const WCHAR *a3, _BYTE *a4, _WORD *a5)
{
  signed int v5; // ebx
  unsigned int v9; // eax
  _WORD *v10; // rcx
  unsigned int v11; // edi
  LPCWCH *v12; // rsi
  __int64 v13; // rcx
  int v14; // ebp
  __int64 v15; // rsi
  __int64 v16; // rdi

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)off_1806FF7E0;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( v11 < 2 );
  if ( v11 >= 2 )
    v14 = -2147024809;
  else
    v14 = sub_1800CD260(v13, 0);
  if ( v14 >= 0 )
  {
    sub_18005844C((_RTL_RUN_ONCE *)&stru_1807024C0);
    v15 = 0LL;
    if ( *(&pv + 1) )
    {
      v16 = 78LL * (int)v11;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)pv + v15) + v16 + 520), -1, 1) != 2 )
      {
        if ( ++v15 >= (unsigned __int64)*(&pv + 1) )
          goto LABEL_18;
      }
      *a4 = 1;
      if ( a5 )
      {
        do
        {
          sub_180092E30(&a5[39 * v5], 39LL, 78LL * v5 + *((_QWORD *)pv + v15) + 520LL);
          ++v5;
        }
        while ( (unsigned int)v5 < 2 );
      }
    }
LABEL_18:
    LeaveCriticalSection(&stru_1807024C0);
  }
  return (unsigned int)v14;
}
