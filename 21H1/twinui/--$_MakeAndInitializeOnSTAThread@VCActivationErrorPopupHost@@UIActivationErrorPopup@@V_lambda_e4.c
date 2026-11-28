/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_e49d66db357d56e89e669ff0525685f8_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivationErrorPopup@@ABV_lambda_e49d66db357d56e89e669ff0525685f8_@@@Z @ 0x101A9990
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UAGJPAPAUIActivationErrorPopup@@@Z @ 0x101A9F70 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UAGJPAPAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ??$QueueTask@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@Z @ 0x101A9856 (--$QueueTask@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_e49d66db357d56e89e669ff0525685f8_>(
        int a1,
        int a2,
        void **a3,
        int a4)
{
  int v5; // ecx
  int v6; // esi
  int v8; // [esp-4h] [ebp-28h]
  _DWORD v9[3]; // [esp+8h] [ebp-1Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-Ch] BYREF
  APTTYPE pAptType; // [esp+1Ch] [ebp-8h] BYREF
  int v13; // [esp+20h] [ebp-4h] BYREF

  *a3 = 0;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v11 = 0;
  v13 = 0;
  v9[0] = a4;
  v9[1] = &v13;
  v9[2] = &v11;
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8118b1ee7551bddcd3032a8a89f0fc20_>(v5, v8, a2, v9);
  if ( v6 >= 0 )
  {
    v6 = v11;
    if ( v11 >= 0 )
      v6 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v13,
             &_GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
             a3);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
  return v6;
}
