/*
 * XREFs of _lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_ @ 0x101485F9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___::_scalar_deleting_destructor_ @ 0x101489E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QAE@XZ @ 0x1034A70A (--1Screenshot@ClickNoteLogTelemetry@@QAE@XZ.c)
 */

void __thiscall lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_(int this)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(this + 36));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 4);
}
