/*
 * XREFs of _lambda_4ca85be94129ea804cec47b1397ffc55_::operator() @ 0x102CB493
 * Callers:
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_a34302a4b3541ef481882470af7dc410_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIModalExperienceEventArgs@ModalExperience@Shell@12@ABV_lambda_a34302a4b3541ef481882470af7dc410_@@@Z @ 0x102C9D66 (--$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExpe.c)
 */

int __thiscall lambda_4ca85be94129ea804cec47b1397ffc55_::operator()(int **this)
{
  int *v2; // esi
  int v4[3]; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+14h] [ebp-4h] BYREF

  v2 = *this;
  v5 = *(_DWORD *)(*this[1] + 32);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  v4[0] = *this[1] + 24;
  v4[1] = (int)this[2];
  v4[2] = (int)&v5;
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ModalExperienceEventArgs,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,_lambda_a34302a4b3541ef481882470af7dc410_>(
           (void **)v2,
           (int)v4);
}
