/*
 * XREFs of ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x10285F88
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV-$ComPtr@UIAssocHandler@@@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282BCE (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x103D03CA (-IsVerbHandlerAppxPackaged@@YG_NPBG0@Z.c)
 */

bool __stdcall CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(_DWORD *a1)
{
  bool v1; // bl
  int v2; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-10h] BYREF
  int v6; // [esp+8h] [ebp-Ch]
  int v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v8 = 0;
  if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a1, &v8) >= 0 )
  {
    v2 = v8;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
    v6 = -1;
    v7 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v2 + 16))(
           *(_DWORD *)(*(_DWORD *)v2 + 16),
           v2,
           &v5) >= 0 )
      v1 = IsVerbHandlerAppxPackaged(v4, v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v1;
}
