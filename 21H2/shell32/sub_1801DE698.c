/*
 * XREFs of sub_1801DE698 @ 0x1801DE698
 * Callers:
 *     sub_1801DF313 @ 0x1801DF313 (sub_1801DF313.c)
 *     sub_1801DF496 @ 0x1801DF496 (sub_1801DF496.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801DE698(__int64 a1, char *a2, __int64 a3)
{
  HSTRING *v5; // rax
  PCWSTR StringRawBuffer; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = (HSTRING *)sub_1801E04B0(a1, &v7);
    StringRawBuffer = WindowsGetStringRawBuffer(*v5, 0LL);
    sub_180093F10(a2, a3, (const char *)L"winrt::hresult_error: %ls", StringRawBuffer);
    unknown_libname_940(&v7);
  }
}
