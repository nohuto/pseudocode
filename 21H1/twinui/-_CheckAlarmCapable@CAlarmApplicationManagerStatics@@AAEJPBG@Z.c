/*
 * XREFs of ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z @ 0x102C405D
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C41CC (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@Appli.c)
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C41FE (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4AlarmAcces.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?IsRunningInImmersiveSimulator@@YG_NXZ @ 0x102C3B84 (-IsRunningInImmersiveSimulator@@YG_NXZ.c)
 */

HRESULT __thiscall CAlarmApplicationManagerStatics::_CheckAlarmCapable(
        CAlarmApplicationManagerStatics *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // esi
  HINSTANCE v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  v2 = -2147024846;
  if ( IsRunningInImmersiveSimulator() )
  {
    OriginateErrorWithResourceString(&_ImageBase, -2147024846, 0x292Fu, v4, v5);
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, unsigned int *))(*(_DWORD *)ppv + 52))(
             *(_DWORD *)(*(_DWORD *)ppv + 52),
             ppv,
             a2,
             &v5);
      if ( v2 >= 0 && !v5 )
      {
        v2 = -2147467259;
        OriginateErrorWithResourceString(&_ImageBase, -2147467259, 0x292Cu, v4, 0);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v2;
}
