/*
 * XREFs of ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18050D280
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18050D1E8 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall SearchOptionsDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  int v8; // edi
  CSearchPropSheet *WindowLongPtrW; // rbx

  v8 = 0;
  WindowLongPtrW = (CSearchPropSheet *)GetWindowLongPtrW(a1, 16);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (CSearchPropSheet *)operator new(0x20uLL);
    SetWindowLongPtrW(a1, 16, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    v8 = CSearchPropSheet::DialogProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongPtrW(a1, 16, 0LL);
      CZeroInitNew::operator delete(WindowLongPtrW, (const struct std::nothrow_t *)0x20);
    }
  }
  return v8;
}
