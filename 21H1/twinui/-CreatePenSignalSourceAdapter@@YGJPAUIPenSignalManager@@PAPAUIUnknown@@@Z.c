/*
 * XREFs of ?CreatePenSignalSourceAdapter@@YGJPAUIPenSignalManager@@PAPAUIUnknown@@@Z @ 0x10355062
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QAEJXZ @ 0x10115817 (-RuntimeClassInitialize@PenSignalManagerImpl@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@@YGJPAPAVPenSignalSourceAdapter@@AAPAUIPenSignalManager@@@Z @ 0x10354E3E (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@.c)
 */

void *__fastcall CreatePenSignalSourceAdapter(struct IPenSignalManager *a1, PenSignalSourceAdapter **a2)
{
  void *v3; // eax
  void *v4; // esi
  PenSignalSourceAdapter *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  struct IPenSignalManager *v10; // [esp+10h] [ebp-14h] BYREF
  PenSignalSourceAdapter *v11[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = a1;
  *a2 = 0;
  v11[0] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
                 v11,
                 &v10);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = v11[0];
    v4 = 0;
    v11[0] = 0;
    *a2 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      152,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  return v4;
}
