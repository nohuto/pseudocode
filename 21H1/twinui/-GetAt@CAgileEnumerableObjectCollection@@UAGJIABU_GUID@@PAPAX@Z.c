/*
 * XREFs of ?GetAt@CAgileEnumerableObjectCollection@@UAGJIABU_GUID@@PAPAX@Z @ 0x102641C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAt@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIUnknown@@@Z @ 0x102640D0 (-GetAt@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foun.c)
 */

int __stdcall CAgileEnumerableObjectCollection::GetAt(RTL_SRWLOCK **this, void *a2, const struct _GUID *a3, void **a4)
{
  int v4; // esi
  volatile signed __int32 *v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[3] = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v6);
  v4 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetAt(
         this[7],
         a2,
         v6);
  if ( v4 >= 0 )
    v4 = (**(int (__thiscall ***)(_DWORD, volatile signed __int32 *, const struct _GUID *, void **))v6[0])(
           **(_DWORD **)v6[0],
           v6[0],
           a3,
           a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v6);
  return v4;
}
