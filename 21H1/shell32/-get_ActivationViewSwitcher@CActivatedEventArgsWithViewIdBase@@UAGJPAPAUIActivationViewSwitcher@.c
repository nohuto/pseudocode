/*
 * XREFs of ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69956B02 (-lock_shared@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69957726 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$_ea_69957726.c)
 */

int __stdcall CActivatedEventArgsWithViewIdBase::get_ActivationViewSwitcher(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::UI::ViewManagement::IActivationViewSwitcher **a2)
{
  int v2; // edi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  wil::srwlock::lock_shared((PSRWLOCK)this + 10, &v4);
  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 4);
    *a2 = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)*((_DWORD *)this + 4);
  }
  else
  {
    v2 = -2147467262;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v4);
  return v2;
}
