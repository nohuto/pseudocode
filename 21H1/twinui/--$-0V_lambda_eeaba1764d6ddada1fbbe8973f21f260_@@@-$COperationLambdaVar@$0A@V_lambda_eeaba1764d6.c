/*
 * XREFs of ??$?0V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@@?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@@Z @ 0x101BDBA1
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34@PAPAUIAsyncAction@34@@Z @ 0x101C5630 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>(
        _DWORD *this,
        _DWORD *a2)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  void *(__thiscall *v5)(void *); // [esp+4h] [ebp-4h]

  *this = &CCrashDetector::CHandler::`vftable';
  this[2] = *a2;
  this[3] = a2[1];
  this[4] = a2[2];
  this[5] = a2[3];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 4);
  this[10] = a2[8];
  this[12] = 0;
  *this = &Windows::Internal::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>::`vftable';
  `vector constructor iterator'(
    4,
    this + 13,
    (char *)1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v4,
    v5);
  this[12] = 0;
  return this;
}
