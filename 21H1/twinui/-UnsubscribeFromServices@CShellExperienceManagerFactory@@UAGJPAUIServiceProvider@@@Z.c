/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z @ 0x10241140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AAEX_N@Z @ 0x1010122D (-SetReady@CShellExperienceManagerFactory@@AAEX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CShellExperienceManagerFactory::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // edi
  RTL_SRWLOCK *v3; // ebx
  struct IInspectable *v4; // esi
  int v6; // [esp+18h] [ebp-18h] BYREF
  struct IInspectable *v7; // [esp+1Ch] [ebp-14h] BYREF
  struct IInspectable *v8[3]; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  CShellExperienceManagerFactory::SetReady(this - 6, 0);
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)&this[14];
  if ( &this[14] != &this[47] )
  {
    v3 = this + 13;
    do
    {
      v7 = 0;
      v9 = 0;
      AcquireSRWLockExclusive(v3);
      LOBYTE(v9) = 1;
      v8[0] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
      Microsoft::WRL::WeakRef::InternalResolve(v2, &_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, v8);
      LOBYTE(v9) = 2;
      v4 = v8[0];
      v8[0] = 0;
      v6 = 0;
      v7 = v4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
      LOBYTE(v9) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
      LOBYTE(v9) = 0;
      if ( this != (RTL_SRWLOCK *)-52 )
        ReleaseSRWLockExclusive(v3);
      if ( v4 )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *))v4->lpVtbl[1].QueryInterface)(
          v4->lpVtbl[1].QueryInterface,
          v4);
      v9 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
      ++v2;
    }
    while ( v2 != (Microsoft::WRL::Details::WeakReferenceImpl **)&this[47] );
  }
  return 0;
}
