/*
 * XREFs of sub_1803E7B40 @ 0x1803E7B40
 * Callers:
 *     sub_1803E45EC @ 0x1803E45EC (sub_1803E45EC.c)
 *     sub_1803E6E00 @ 0x1803E6E00 (sub_1803E6E00.c)
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 */

void __fastcall sub_1803E7B40(__int64 a1)
{
  int *v2; // rcx
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // rbp

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 272));
  *(_QWORD *)(a1 + 272) = 0LL;
  sub_180034C40((__int64 *)(a1 + 288));
  v2 = *(int **)(a1 + 152);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      v6 = (__int64 *)sub_180049680(*(int **)(a1 + 152), v5);
      v7 = v6;
      if ( v6 )
      {
        sub_180034C40(v6);
        LocalFree(v7);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
    v2 = *(int **)(a1 + 152);
  }
  if ( v2 )
    sub_1800202C0((__int64)v2);
  sub_1803E7ABC(a1 + 192);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
}
