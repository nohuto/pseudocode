/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QAEJXZ @ 0x1011FE73
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011FDF8 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  HRESULT result; // eax
  _DWORD v3[6]; // [esp+4h] [ebp-1Ch] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)this + 64));
  if ( result >= 0 )
  {
    v3[0] = 1022448429;
    v3[1] = dword_100396E0[1];
    v3[2] = dword_100396E0[2];
    v3[3] = dword_100396E0[3];
    v3[4] = 0;
    v3[5] = 0;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CAppCrusher *)((char *)this + 20),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
             1u);
  }
  return result;
}
