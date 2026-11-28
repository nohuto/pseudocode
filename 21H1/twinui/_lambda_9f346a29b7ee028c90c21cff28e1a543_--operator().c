/*
 * XREFs of _lambda_9f346a29b7ee028c90c21cff28e1a543_::operator() @ 0x103A652A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___::Run @ 0x103A6C90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___ @ 0x103A5E7C (wil--ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CGJPAUHBITMAP__@@PAPAUISharedBitmap@@@Z @ 0x103A71C0 (-s_CreateSharedBitmap@CSplashScreenUIController@@CGJPAUHBITMAP__@@PAPAUISharedBitmap@@@Z.c)
 */

int __thiscall lambda_9f346a29b7ee028c90c21cff28e1a543_::operator()(_DWORD *this)
{
  _DWORD *v2; // edi
  int result; // eax
  Microsoft::WRL::AgileRef *v4; // ecx
  int v5; // eax
  HBITMAP v6; // [esp+0h] [ebp-38h]
  struct ISharedBitmap **v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+24h] [ebp-14h] BYREF
  void *v9[3]; // [esp+28h] [ebp-10h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  v2 = this + 1;
  result = wil::ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___();
  if ( result >= 0 )
  {
    v9[0] = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
    v4 = (Microsoft::WRL::AgileRef *)(*this + 8);
    if ( *(_DWORD *)v4 )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(v4, &_GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, v9);
    }
    else
    {
      v9[0] = 0;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      v8 = 0;
      LOBYTE(v10) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      if ( CSplashScreenUIController::s_CreateSharedBitmap(v6, v7) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v9[0] + 16))(
          *(_DWORD *)(*(_DWORD *)v9[0] + 16),
          v9[0],
          *v2,
          v8);
      LOBYTE(v10) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    }
    v10 = -1;
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  }
  return result;
}
