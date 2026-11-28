/*
 * XREFs of ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802A925C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A84B0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802A86E8 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_UpgradeToNCB(
        CAddToLockScreenOperation *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v5; // ebx
  int v7; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-Ch] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  CAddToLockScreenOperation *v10; // [rsp+70h] [rbp+20h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF

  v10 = this;
  *a3 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(a2, 1u, &v7, &v10, &v8);
    if ( v5 >= 0 )
    {
      v5 = AppOnLockScreen(a2, 2u, &v11, &v10, &v12);
      if ( v5 >= 0 )
      {
        if ( v11 )
          v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, unsigned int, _DWORD))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 2LL,
                 0LL,
                 a2,
                 v12,
                 0);
        if ( v5 >= 0 )
        {
          if ( v7 )
            v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, unsigned int, _DWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   1LL,
                   0LL,
                   a2,
                   v8,
                   0);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const unsigned __int16 *, int *))(*(_QWORD *)ppv + 96LL))(
                   ppv,
                   0LL,
                   a2,
                   a3);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
