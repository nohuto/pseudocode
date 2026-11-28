/*
 * XREFs of _lambda_d332cc5fb90b17aba57c42df8dce06df_::_lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x1014855D
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QAE@ABV01@@Z @ 0x1034A5C4 (--0Screenshot@ClickNoteLogTelemetry@@QAE@ABV01@@Z.c)
 */

_BYTE *__thiscall lambda_d332cc5fb90b17aba57c42df8dce06df_::_lambda_d332cc5fb90b17aba57c42df8dce06df_(
        _BYTE *this,
        int a2,
        int a3,
        struct ClickNoteLogTelemetry::Screenshot *a4,
        _BYTE *a5)
{
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a3);
  ClickNoteLogTelemetry::Screenshot::Screenshot((ClickNoteLogTelemetry::Screenshot *)(this + 32), a4);
  this[220] = *a5;
  return this;
}
