/*
 * XREFs of sub_180466AC0 @ 0x180466AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180469DD8 @ 0x180469DD8 (sub_180469DD8.c)
 */

__int64 __fastcall sub_180466AC0(__int64 a1, void *a2, unsigned int a3, DWORD *a4)
{
  __int64 v5; // rbp
  signed int v8; // ebx

  v5 = a3;
  v8 = sub_180469DD8();
  if ( v8 >= 0 )
  {
    if ( ReadFile(*(HANDLE *)(a1 + 16), a2, v5, a4, (LPOVERLAPPED)(a1 + 24))
      || GetLastError() == 997 && GetOverlappedResult(*(HANDLE *)(a1 + 16), (LPOVERLAPPED)(a1 + 24), a4, 1) )
    {
      *(_QWORD *)(a1 + 40) += v5;
      if ( (_DWORD)v5 != *a4 )
        return 1;
    }
    else
    {
      v8 = sub_1800B4744();
      if ( v8 == -2147024858 )
        v8 = 1;
      *a4 = 0;
    }
  }
  return (unsigned int)v8;
}
