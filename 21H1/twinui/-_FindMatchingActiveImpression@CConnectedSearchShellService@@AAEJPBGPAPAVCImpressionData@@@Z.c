/*
 * XREFs of ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101F9CA0 (-LogHttpError@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z @ 0x101FBD10 (-LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z.c)
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UAGJPBGJII00@Z @ 0x101FC900 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UAGJPBGJII00@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101FD900 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchShellService::_FindMatchingActiveImpression(
        CConnectedSearchShellService *this,
        LPCWCH lpString2,
        struct CImpressionData **a3)
{
  RTL_SRWLOCK *v4; // edi
  int v5; // ecx
  CImpressionData *v6; // edi
  int ImpressionGuid; // esi
  unsigned __int16 *v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h]
  int v11; // [esp+14h] [ebp-Ch]
  CImpressionData *v12; // [esp+18h] [ebp-8h] BYREF
  CImpressionData *v13; // [esp+1Ch] [ebp-4h] BYREF

  v12 = 0;
  *a3 = 0;
  v13 = 0;
  v4 = (RTL_SRWLOCK *)((char *)this + 184);
  AcquireSRWLockShared((PSRWLOCK)this + 46);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v12, (int *)this + 47);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v13, (int *)this + 48);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v6 = v12;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( v12 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    v10 = -1;
    v11 = -1;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, &v9);
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  if ( ImpressionGuid >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const unsigned __int16 **)&v9,
         lpString2,
         v5) == 2 )
  {
    v12 = 0;
LABEL_15:
    *a3 = v6;
    goto LABEL_17;
  }
  v6 = v13;
  if ( v13 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    v10 = -1;
    v11 = -1;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, &v9);
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  if ( ImpressionGuid >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const unsigned __int16 **)&v9,
           lpString2,
           v5) != 2 )
    {
      ImpressionGuid = -2147023728;
      goto LABEL_17;
    }
    v13 = 0;
    goto LABEL_15;
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return ImpressionGuid;
}
