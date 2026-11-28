/*
 * XREFs of sub_1801FE040 @ 0x1801FE040
 * Callers:
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1801FE15C @ 0x1801FE15C (sub_1801FE15C.c)
 */

HWND __fastcall sub_1801FE040(int a1, const ITEMIDLIST *a2)
{
  HWND v5; // rsi
  HWND i; // rax
  LONG_PTR WindowLongPtrW; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbp
  HWND v12; // rbx

  if ( !a2 )
    return 0LL;
  v5 = 0LL;
  for ( i = FindWindowW(L"StubWindow32", 0LL); ; i = GetWindow(v12, 2u) )
  {
    v12 = i;
    if ( !i || v5 )
      break;
    if ( (unsigned int)sub_1801FE15C(i, L"StubWindow32") )
    {
      WindowLongPtrW = GetWindowLongPtrW(v12, 0);
      if ( WindowLongPtrW )
      {
        v8 = SHCORE_184(WindowLongPtrW, 0LL);
        v9 = v8;
        if ( v8 )
        {
          if ( *(_DWORD *)v8 == a1 )
          {
            v10 = (const ITEMIDLIST *)SHELL32_20((unsigned __int16 *)(v8 + 4));
            v11 = (ITEMIDLIST *)v10;
            if ( v10 )
            {
              if ( ILIsEqual(a2, v10) )
                v5 = v12;
              CoTaskMemFree(v11);
            }
          }
          SHCORE_186(v9);
        }
      }
    }
  }
  return v5;
}
