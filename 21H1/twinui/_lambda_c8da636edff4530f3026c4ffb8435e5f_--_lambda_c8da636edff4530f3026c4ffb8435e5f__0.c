/*
 * XREFs of _lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f__0 @ 0x1014851D
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QAE@ABV01@@Z @ 0x1034A5C4 (--0Screenshot@ClickNoteLogTelemetry@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f__0(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        struct ClickNoteLogTelemetry::Screenshot *a5,
        _DWORD *a6)
{
  *this = a2;
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a3);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a4);
  ClickNoteLogTelemetry::Screenshot::Screenshot((ClickNoteLogTelemetry::Screenshot *)(this + 9), a5);
  this[56] = *a6;
  return this;
}
