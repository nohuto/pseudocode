/*
 * XREFs of sub_18054DDD0 @ 0x18054DDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054BD78 @ 0x18054BD78 (sub_18054BD78.c)
 *     sub_18054CF10 @ 0x18054CF10 (sub_18054CF10.c)
 *     sub_18054D030 @ 0x18054D030 (sub_18054D030.c)
 */

__int64 __fastcall sub_18054DDD0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x70uLL);
  if ( v6 )
    v7 = (volatile signed __int32 *)sub_18054BD78((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18054CF10(v7, a2, a3);
    sub_18054D030(v7);
  }
  return v5;
}
