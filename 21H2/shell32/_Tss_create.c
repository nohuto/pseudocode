/*
 * XREFs of _Tss_create @ 0x18055A420
 * Callers:
 *     sub_18055A610 @ 0x18055A610 (sub_18055A610.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall Tss_create(HWND hWnd, __int64 a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v4 = -2147467259;
  if ( !GetPropW(hWnd, L"MenuHookProp") )
  {
    v5 = sub_1800B8AC0(0x10uLL);
    if ( v5 )
    {
      WindowLongPtrW = GetWindowLongPtrW(hWnd, -4);
      v5[1] = a2;
      *v5 = WindowLongPtrW;
      SetPropW(hWnd, L"MenuHookProp", v5);
      SetWindowLongPtrW(hWnd, -4, (LONG_PTR)sub_18055A550);
      return 0;
    }
  }
  return v4;
}
