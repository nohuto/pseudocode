/*
 * XREFs of ??0?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@QAE@ABV012@@Z @ 0x1038F907
 * Callers:
 *     ??0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@$$QAV0@@Z @ 0x1014B17F (--0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@$$QAV0@@Z.c)
 *     ??0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@ABV?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@0ABV?$ComPtr@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@ABVNotificationInvoke@SoftLandingTelemetry@@@Z @ 0x1014B1CE (--0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@ABV-$MoveOnCopy@VHString@Wrappers@WRL@Microsof.c)
 * Callees:
 *     <none>
 */

_BYTE *__thiscall Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString>::MoveOnCopy<Microsoft::WRL::Wrappers::HString>(
        _BYTE *this,
        int a2)
{
  _BYTE *result; // eax

  *(_DWORD *)this = *(_DWORD *)a2;
  result = this;
  *(_DWORD *)a2 = 0;
  this[4] = 0;
  *(_BYTE *)(a2 + 4) = 1;
  return result;
}
