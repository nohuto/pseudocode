/*
 * XREFs of sub_1803B0650 @ 0x1803B0650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803B05F0 @ 0x1803B05F0 (sub_1803B05F0.c)
 */

__int64 __fastcall sub_1803B0650(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x480uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 10) = 1;
    *v5 = off_1805E2B20;
    v5[1] = off_1805E2B50;
    v5[2] = off_1805E2A80;
    v5[3] = off_1805E2AB8;
    v5[4] = off_1805E2A60;
    v5[13] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v8 = QISearch(v6, &stru_1805D1D90, a2, a3);
  sub_1803B05F0((__int64)v6);
  return v8;
}
