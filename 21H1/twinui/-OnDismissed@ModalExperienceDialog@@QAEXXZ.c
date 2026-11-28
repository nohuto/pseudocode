/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QAEXXZ @ 0x102CDF66
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143B3B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4Rep.c)
 *     ??$TraceDebugMsg@AAY0CC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CC@$$CBG@Z @ 0x102C978F (--$TraceDebugMsg@AAY0CC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CC@$$CBG@Z.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B (-RefreshModalState@ModalExperienceDialog@@AAEJXZ.c)
 */

void __thiscall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  int v2; // ecx
  int v3; // esi
  int v4; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  RTL_SRWLOCK *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  void *v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[34]>();
  v3 = *((_DWORD *)this + 39);
  if ( v3 )
  {
    *((_DWORD *)this + 39) = 0;
    v10[0] = 0;
    v11 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
    if ( *((_DWORD *)this + 38) )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             (ModalExperienceDialog *)((char *)this + 152),
             &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
             v10);
    }
    else
    {
      v10[0] = 0;
      v4 = -2147024809;
    }
    if ( v4 >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v10[0] + 20))(
        *(_DWORD *)(*(_DWORD *)v10[0] + 20),
        v10[0],
        v3);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (void *)v4,
        v7,
        v8,
        v9);
    v11 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u,
    v2);
  if ( *((_QWORD *)this + 17) )
  {
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 33) + 44);
    v5(v5, *((_DWORD *)this + 33), *((_DWORD *)this + 34), *((_DWORD *)this + 35));
    *((_DWORD *)this + 34) = 0;
    *((_DWORD *)this + 35) = 0;
  }
  v6 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this + 2) + 4) + 8);
  AcquireSRWLockExclusive(v6);
  v11 = 1;
  *((_DWORD *)this + 37) |= 8u;
  v11 = -1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  ModalExperienceDialog::RefreshModalState(this);
}
