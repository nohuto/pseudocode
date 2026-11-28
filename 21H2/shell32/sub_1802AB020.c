/*
 * XREFs of sub_1802AB020 @ 0x1802AB020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1802A9A6C @ 0x1802A9A6C (sub_1802A9A6C.c)
 *     sub_1802AA234 @ 0x1802AA234 (sub_1802AA234.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802AAB94 @ 0x1802AAB94 (sub_1802AAB94.c)
 *     sub_1802AABF0 @ 0x1802AABF0 (sub_1802AABF0.c)
 *     sub_1802AACA8 @ 0x1802AACA8 (sub_1802AACA8.c)
 *     sub_1802AAD38 @ 0x1802AAD38 (sub_1802AAD38.c)
 *     sub_1802AADC0 @ 0x1802AADC0 (sub_1802AADC0.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802AB7BC @ 0x1802AB7BC (sub_1802AB7BC.c)
 */

__int64 __fastcall sub_1802AB020(HWND hWnd, unsigned int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rsi
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 result; // rax
  unsigned int v15; // eax
  void *v16; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v18; // rax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 <= 0x465 )
  {
    if ( a2 == 1125 )
    {
      sub_1802A9A6C(hWnd, a4);
      return 1LL;
    }
    v10 = a2 - 2;
    if ( !v10 )
    {
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 96) )
        sub_180034C40((__int64 *)(WindowLongPtrW + 96));
      return 1LL;
    }
    v11 = v10 - 76;
    if ( v11 )
    {
      v12 = v11 - 194;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 851 )
          {
            sub_1802AAD38(WindowLongPtrW, (CHAR *)a4);
            return 1LL;
          }
        }
        else
        {
          sub_1802AB7BC(WindowLongPtrW, (unsigned __int16)a3, v9, HIWORD(a3));
        }
        return 0LL;
      }
      LODWORD(result) = sub_1802AB254(hWnd);
      return (int)result;
    }
    v15 = *(_DWORD *)(a4 + 16);
    if ( v15 > 0xFFFFFE67 )
    {
      if ( v15 != -406 )
      {
        if ( v15 != -405 )
        {
          if ( v15 != -403 )
          {
            if ( v15 != -402 )
              return 1LL;
LABEL_26:
            sub_1802AA858(WindowLongPtrW, a4);
            return 1LL;
          }
LABEL_27:
          sub_1802AA234(WindowLongPtrW, a4);
          return 1LL;
        }
LABEL_28:
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
        sub_1802AA430(WindowLongPtrW, a4);
        return 1LL;
      }
    }
    else
    {
      if ( v15 == -409 || v15 == -458 )
      {
        v16 = *(void **)(a4 + 80);
        if ( v16 )
          CoTaskMemFree(v16);
        return 1LL;
      }
      if ( v15 != -455 )
      {
        if ( v15 != -454 )
        {
          if ( v15 != -452 )
          {
            if ( v15 != -451 )
              return 1LL;
            goto LABEL_26;
          }
          goto LABEL_27;
        }
        goto LABEL_28;
      }
    }
    v18 = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    SetCursor(v18);
    return 1LL;
  }
  v19 = a2 - 1126;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        sub_1802AADC0(WindowLongPtrW, (WCHAR *)a4);
        return 1LL;
      }
      if ( v21 == 1 )
      {
        sub_1802AAB94(WindowLongPtrW, (const WCHAR *)a4);
        return 1LL;
      }
      return 0LL;
    }
    LODWORD(result) = sub_1802AACA8(WindowLongPtrW, a3, (const WCHAR *)a4);
  }
  else
  {
    LODWORD(result) = sub_1802AABF0(WindowLongPtrW, a3, (const CHAR *)a4);
  }
  return (int)result;
}
