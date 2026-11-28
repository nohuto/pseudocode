/*
 * XREFs of sub_1804BDB00 @ 0x1804BDB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804BDB00(__int64 a1, __int64 a2, __int64 a3, HICON *a4, HICON *a5, unsigned int a6)
{
  void *v7; // rcx
  BOOL v9; // esi
  HICON v10; // rax
  HICON v11; // rax

  v7 = *(void **)(a1 + 1128);
  v9 = 1;
  if ( v7 )
  {
    if ( a4 )
    {
      v10 = (HICON)CopyImage(v7, 1u, (unsigned __int16)a6, (unsigned __int16)a6, 0x4000u);
      *a4 = v10;
      v9 = v10 == 0LL;
    }
    if ( a5 )
    {
      v11 = (HICON)CopyImage(*(HANDLE *)(a1 + 1128), 1u, HIWORD(a6), HIWORD(a6), 0x4000u);
      *a5 = v11;
      if ( v11 )
        v9 = 0;
    }
    if ( a4 && !*a4 || a5 && !*a5 )
    {
      if ( a4 && *a4 )
      {
        DestroyIcon(*a4);
        *a4 = 0LL;
      }
      if ( a5 && *a5 )
      {
        DestroyIcon(*a5);
        *a5 = 0LL;
      }
      return 1;
    }
  }
  return v9;
}
