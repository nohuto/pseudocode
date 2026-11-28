/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B
 * Callers:
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::operator() @ 0x101F5B34 (_lambda_30d8260eb96b211d683296becd4f59ad_--operator().c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator() @ 0x101F631A (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--operator().c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::operator() @ 0x101F6B8E (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 */

bool __thiscall CConnectedSearchShellService::_CanLogErrorForImpression(RTL_SRWLOCK *this, LPCWCH lpString2)
{
  bool v2; // bl
  struct CImpressionData *v4; // esi
  int v5; // ecx
  unsigned int Ptr; // eax
  unsigned __int16 *v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]
  struct CImpressionData *v11; // [esp+18h] [ebp-4h] BYREF

  v2 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  if ( CConnectedSearchShellService::_GetActiveSRVImpressionData((CConnectedSearchShellService *)this, &v11) >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8),
        v4 = v11,
        v9 = -1,
        v10 = -1,
        CImpressionData::GetImpressionGuid(v11, &v8) >= 0)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const unsigned __int16 **)&v8,
         lpString2,
         v5) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v4 + 67) <= 5;
  }
  else
  {
    AcquireSRWLockExclusive(this + 46);
    Ptr = (unsigned int)this[68].Ptr;
    if ( Ptr < 2 )
    {
      v2 = 1;
      this[68].Ptr = (PVOID)(Ptr + 1);
    }
    if ( this != (RTL_SRWLOCK *)-184 )
      ReleaseSRWLockExclusive(this + 46);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v2;
}
