/*
 * XREFs of sub_1805589F0 @ 0x1805589F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805589F0(__int64 a1, void *a2)
{
  HWND v4; // rcx
  HDC DC; // rax
  HDC v6; // rsi
  HDC CompatibleDC; // rax
  HDC v8; // rbp
  HGDIOBJ v9; // rbx
  _DWORD v10[8]; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 56) = a2;
  if ( a2 )
  {
    if ( !GetObjectW(a2, 32, v10) )
      return 2147500037LL;
    v4 = *(HWND *)(a1 - 104);
    *(_DWORD *)(a1 + 68) = v10[1];
    *(_DWORD *)(a1 + 72) = v10[2];
    DC = GetDC(v4);
    v6 = DC;
    if ( DC )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      v8 = CompatibleDC;
      if ( CompatibleDC )
      {
        v9 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a1 + 56));
        *(_DWORD *)(a1 + 76) = GetPixel(v8, 0, 0);
        SelectObject(v8, v9);
        DeleteDC(v8);
      }
      ReleaseDC(*(HWND *)(a1 - 104), v6);
    }
  }
  return 0LL;
}
