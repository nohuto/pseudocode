/*
 * XREFs of ?Initialize@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@345@@Z @ 0x102ACDCD
 * Callers:
 *     ?Split@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SGJPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@345@PAPAU6345@1ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@2345@@Z @ 0x102ADE6F (-Split@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Initialize(
        int this,
        _DWORD **a2)
{
  int v3; // esi
  int v4; // esi
  int v5; // esi
  int v7; // [esp+10h] [ebp-18h] BYREF
  int v8; // [esp+14h] [ebp-14h] BYREF
  int v9[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v8 = 0;
  v10 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*a2)[7])((*a2)[7], a2, &v7);
  if ( v3 >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
           **a2,
           a2,
           &_GUID_fe2f3d47_5d47_5499_8374_430c7cda0204,
           v9);
    if ( v3 == -2147467262 )
    {
      v3 = -2147418113;
      RoOriginateError(-2147418113, 0);
      RoTransformError(-2147467262, -2147418113, 0);
    }
    if ( v3 >= 0 )
    {
      v4 = v9[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v8);
    }
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    if ( v3 >= 0 )
    {
      v5 = v7;
      Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)(this + 48), v8);
      *(_DWORD *)(this + 52) = v5;
      v3 = 0;
      *(_BYTE *)(this + 57) = 1;
    }
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v3;
}
