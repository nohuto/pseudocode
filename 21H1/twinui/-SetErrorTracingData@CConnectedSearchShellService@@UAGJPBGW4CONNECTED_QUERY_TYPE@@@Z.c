/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     ?SetErrorTracingData@CImpressionData@@QAEJPBG@Z @ 0x10211219 (-SetErrorTracingData@CImpressionData@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetErrorTracingData(RTL_SRWLOCK *a1, wchar_t *a2, int a3)
{
  const wchar_t *v3; // edi
  unsigned __int16 *v4; // eax
  int v5; // esi
  CImpressionData *v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  AcquireSRWLockShared(a1 + 33);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v7, (int *)&a1[(a3 == 1) + 34]);
  v3 = a2;
  v4 = a2;
  if ( !a2 )
    v4 = L"empty";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &a1[56].Ptr,
         v4,
         0xFFFFFFFF);
  if ( a1 != (RTL_SRWLOCK *)-132 )
    ReleaseSRWLockShared(a1 + 33);
  if ( v5 >= 0 )
  {
    if ( v7 )
      v5 = CImpressionData::SetErrorTracingData(v7, (const unsigned __int16 *)a1[56].Ptr);
    else
      v5 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
      v3 = L"empty";
    McTemplateU0qz_EventWriteTransfer(v5, v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v5;
}
