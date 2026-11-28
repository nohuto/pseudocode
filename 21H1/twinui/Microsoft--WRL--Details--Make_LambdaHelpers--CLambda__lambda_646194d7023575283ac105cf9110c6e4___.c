/*
 * XREFs of Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4_____lambda_646194d7023575283ac105cf9110c6e4__const_&_ @ 0x103F4859
 * Callers:
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z @ 0x103F6769 (-RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QAE@XZ @ 0x103F4E6F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4_____lambda_646194d7023575283ac105cf9110c6e4__const___(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>(v4);
    *v5 = &off_10011EA0;
    v5[3] = *a2;
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
