/*
 * XREFs of sub_18032DA3C @ 0x18032DA3C
 * Callers:
 *     sub_180325280 @ 0x180325280 (sub_180325280.c)
 * Callees:
 *     sub_18032DCBC @ 0x18032DCBC (sub_18032DCBC.c)
 */

__int64 __fastcall sub_18032DA3C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        double *a8,
        _QWORD *a9)
{
  unsigned int v9; // edi
  ULONGLONG TickCount64; // rax
  ULONGLONG v14; // r14

  v9 = 0;
  *a8 = 0.0;
  *a9 = 0LL;
  TickCount64 = GetTickCount64();
  v14 = TickCount64;
  if ( *(_QWORD *)(a1 + 32) < TickCount64 && *(_DWORD *)(a1 + 40) )
  {
    if ( a4 || a6 )
    {
      if ( *(_QWORD *)a1 )
        *a8 = sub_18032DCBC(a1, TickCount64, a4, a5, a6, a7, a2, a3, (__int64)a9);
    }
    ++*(_QWORD *)a1;
    *(_QWORD *)(a1 + 8) = a4;
    *(_QWORD *)(a1 + 16) = a6;
    *(_QWORD *)(a1 + 24) = a2;
    *(_QWORD *)(a1 + 32) = v14;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v9;
}
