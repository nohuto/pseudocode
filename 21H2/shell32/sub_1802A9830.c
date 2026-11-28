/*
 * XREFs of sub_1802A9830 @ 0x1802A9830
 * Callers:
 *     sub_1802AABF0 @ 0x1802AABF0 (sub_1802AABF0.c)
 *     sub_1802AACA8 @ 0x1802AACA8 (sub_1802AACA8.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     ILGetNext @ 0x18010DE20 (ILGetNext.c)
 *     sub_1802AA30C @ 0x1802AA30C (sub_1802AA30C.c)
 */

__int64 __fastcall sub_1802A9830(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // edi
  ITEMIDLIST *v5; // rbp
  unsigned __int16 *v6; // r15
  LRESULT v7; // rsi
  unsigned __int16 *v8; // rax
  const ITEMIDLIST *v9; // rax
  LPITEMIDLIST v10; // rax
  WPARAM i; // r8
  const ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // r12
  BOOL v14; // ebx

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 4uLL, 0LL);
  if ( v7 )
  {
LABEL_2:
    SendMessageW(*(HWND *)(a1 + 72), 0x1102u, 2uLL, v7);
    v6 = (unsigned __int16 *)sub_1802AA30C(*(HWND *)(a1 + 72));
    if ( v6 )
    {
      v8 = (unsigned __int16 *)SHELL32_20(a2);
      v5 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v9 = (const ITEMIDLIST *)sub_180092F10(v6, v8, 0);
        if ( v9 )
        {
          if ( v9->mkid.cb )
          {
            v10 = ILGetNext(v9);
            if ( v10 )
            {
              v10->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v7 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, i, v7);
                if ( !v7 )
                  break;
                v12 = (const ITEMIDLIST *)sub_1802AA30C(*(HWND *)(a1 + 72));
                v13 = (ITEMIDLIST *)v12;
                if ( !v12 )
                {
                  v7 = 0LL;
LABEL_14:
                  if ( !v7 )
                    break;
                  CoTaskMemFree(v6);
                  CoTaskMemFree(v5);
                  goto LABEL_2;
                }
                v14 = ILIsEqual(v12, v5);
                CoTaskMemFree(v13);
                if ( v14 )
                  goto LABEL_14;
              }
            }
          }
          else
          {
            SendMessageW(*(HWND *)(a1 + 72), 0x110Bu, 9uLL, v7);
            v2 = 1;
          }
        }
      }
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(v5);
  return v2;
}
