/*
 * XREFs of sub_180355568 @ 0x180355568
 * Callers:
 *     sub_18035762C @ 0x18035762C (sub_18035762C.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180355568(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9
  unsigned int v5; // ebx
  int v6; // edi
  const WCHAR *v7; // r13
  const WCHAR *v8; // r14
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbp
  PWSTR v11; // rax
  WCHAR *v12; // rsi
  BOOL v13; // eax

  v3 = *(_QWORD *)(a1 + 624);
  v5 = 0;
  v6 = 0;
  v7 = (const WCHAR *)(v3 + 2LL * a2);
  v8 = (const WCHAR *)(v3 + 2LL * a3);
  v9 = lstrlenW(*(LPCWSTR *)(a1 + 440));
  v10 = 0LL;
  do
  {
    if ( v10 >= v9 )
      break;
    v11 = StrRChrIW_0(v7, v8, *(_WORD *)(*(_QWORD *)(a1 + 440) + 2 * v10));
    if ( v11 )
    {
      v6 = 1;
      v12 = v11 + 1;
      do
      {
        if ( v12 >= v8 )
          break;
        v13 = IsCharSpaceW(*v12++);
        v6 = v13;
      }
      while ( v13 );
    }
    ++v10;
  }
  while ( !v6 );
  LOBYTE(v5) = v6 == 0;
  return v5;
}
