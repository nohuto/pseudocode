/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AAEJPAUIPopupWindow@@@Z @ 0x101A4D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A3807 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

int __thiscall CHostedFlow::_OnDestroyEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // esi
  void *v4; // eax
  int v6; // [esp+8h] [ebp-8h] BYREF
  void *v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 40),
           &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v7);
    v4 = v7;
  }
  else
  {
    v4 = 0;
    v3 = -2147024809;
    v7 = 0;
  }
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 52))(*(_DWORD *)(*(_DWORD *)v4 + 52), v4);
    if ( v3 >= 0 )
    {
      v6 = 0;
      v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler>>>(
             (CHostedFlow *)((char *)this + 56),
             &v6);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 24))(
               *(_DWORD *)(*(_DWORD *)v6 + 24),
               v6,
               *((_DWORD *)this + 9));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    }
  }
  Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v3;
}
