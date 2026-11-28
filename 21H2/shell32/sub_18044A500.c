/*
 * XREFs of sub_18044A500 @ 0x18044A500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044A670 @ 0x18044A670 (sub_18044A670.c)
 */

__int64 __fastcall sub_18044A500(HWND a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int WindowLongPtrW; // eax

  v4 = 0;
  if ( (unsigned int)sub_18044A670(a1, L"#32770")
    && (WindowLongPtrW = GetWindowLongPtrW(a1, -21), HIWORD(WindowLongPtrW) == 32540)
    && *a2 == (unsigned __int16)WindowLongPtrW )
  {
    SetForegroundWindow(a1);
  }
  else
  {
    return 1;
  }
  return v4;
}
