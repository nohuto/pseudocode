/*
 * XREFs of _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_ @ 0x10148617
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___::_scalar_deleting_destructor_ @ 0x10148A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___--_scala.c)
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QAE@XZ @ 0x1034A648 (--1Launched@ClickNoteLogTelemetry@@QAE@XZ.c)
 */

void __thiscall lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_(int this)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(this + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
}
