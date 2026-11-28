/*
 * XREFs of _lambda_9734c1ac5e412f40012bf020255c01dd_::operator() @ 0x1012DF2F
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9734c1ac5e412f40012bf020255c01dd___::Run @ 0x1012E340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9734c1ac5e412f40012bf020255c01dd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_9734c1ac5e412f40012bf020255c01dd_::operator()(Microsoft::WRL::Details::WeakReferenceImpl **this)
{
  int v2; // esi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct IInspectable *v8[4]; // [esp+10h] [ebp-10h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v8[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
  v2 = Microsoft::WRL::WeakRef::InternalResolve(this, &_GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc, v8);
  if ( v2 >= 0 )
  {
    if ( v8[0] )
    {
      v3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *))v8[0]->lpVtbl[1].QueryInterface)(
                     v8[0]->lpVtbl[1].QueryInterface,
                     v8[0]);
      if ( (int)v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v3,
          v5,
          v6,
          v7);
      v2 = 0;
    }
    else
    {
      v2 = -2147417848;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
  return v2;
}
