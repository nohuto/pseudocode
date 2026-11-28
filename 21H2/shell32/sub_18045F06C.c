/*
 * XREFs of sub_18045F06C @ 0x18045F06C
 * Callers:
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 */

__int64 __fastcall sub_18045F06C(__int64 a1, __int64 a2, unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r9

  v6 = CoTaskMemAlloc(8LL * a3);
  *(_QWORD *)(a1 + 432) = v6;
  v7 = 0;
  if ( v6 )
  {
    result = 0LL;
    do
    {
      if ( v7 >= a3 )
        break;
      *(_QWORD *)(*(_QWORD *)(a1 + 432) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v10 = *(_QWORD *)(a1 + 432);
      v11 = *(_QWORD *)(v10 + 8LL * v7);
      if ( v11 )
      {
        v12 = *(_QWORD *)(a2 + 8LL * v7);
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        result = sub_180055704(v11, v9, v12, v13, 1LL, *(__int64 **)(v10 + 8LL * v7));
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 432) + 8LL * v7) + 8LL) = 0;
      }
      else
      {
        result = 2147942414LL;
      }
      ++v7;
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
  }
  *(_DWORD *)(a1 + 440) = v7;
  return result;
}
