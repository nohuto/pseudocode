/*
 * XREFs of _lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f_ @ 0x101484D5
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f_____lambda_c8da636edff4530f3026c4ffb8435e5f___ @ 0x10148253 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8da636edff45.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z @ 0x1034A5A7 (--0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z.c)
 */

_DWORD *__thiscall lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f_(
        _DWORD *this,
        _DWORD *a2)
{
  *this = *a2;
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 1);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 5);
  ClickNoteLogTelemetry::Screenshot::Screenshot(a2 + 9);
  this[56] = a2[56];
  return this;
}
