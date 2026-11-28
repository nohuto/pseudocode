/*
 * XREFs of _lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x101485DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::_scalar_deleting_destructor_ @ 0x101489B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QAE@XZ @ 0x1034A70A (--1Screenshot@ClickNoteLogTelemetry@@QAE@XZ.c)
 */

void __thiscall lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_(int this)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(this + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
}
