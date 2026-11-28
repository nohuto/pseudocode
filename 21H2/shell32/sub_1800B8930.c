/*
 * XREFs of sub_1800B8930 @ 0x1800B8930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803FB0CC @ 0x1803FB0CC (sub_1803FB0CC.c)
 */

__int64 __fastcall sub_1800B8930(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x240uLL);
  v7 = (volatile signed __int32 *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_1805C0060;
    *(_QWORD *)(v6 + 8) = off_1805C0020;
    *(_QWORD *)(v6 + 16) = off_1805C0000;
    *(_QWORD *)(v6 + 24) = off_1805BFFE0;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch((void *)v7, &stru_1805BFF90, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
      sub_1803FB0CC((LPVOID)v7);
  }
  return v5;
}
