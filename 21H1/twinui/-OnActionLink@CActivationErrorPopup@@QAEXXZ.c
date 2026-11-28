/*
 * XREFs of ?OnActionLink@CActivationErrorPopup@@QAEXXZ @ 0x101AE675
 * Callers:
 *     ?OnListenedEvent@CActivationErrorPopup@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101AE900 (-OnListenedEvent@CActivationErrorPopup@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??$QueueTask@V_lambda_bb29488da752736440beac90643ddfc0_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_bb29488da752736440beac90643ddfc0_@@@Z @ 0x101A98BF (--$QueueTask@V_lambda_bb29488da752736440beac90643ddfc0_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ?_Close@CActivationErrorPopup@@AAEXXZ @ 0x101AEDC7 (-_Close@CActivationErrorPopup@@AAEXXZ.c)
 */

void __thiscall CActivationErrorPopup::OnActionLink(CActivationErrorPopup *this)
{
  int v2; // ecx
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 14) )
  {
    *((_DWORD *)this + 8) = 2;
    CActivationErrorPopup::_Close(this);
    if ( !*(_DWORD *)(*((_DWORD *)this + 4) + 64) )
    {
      v3 = *((_DWORD *)this + 4);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_bb29488da752736440beac90643ddfc0_>(v2, &v3);
    }
  }
}
