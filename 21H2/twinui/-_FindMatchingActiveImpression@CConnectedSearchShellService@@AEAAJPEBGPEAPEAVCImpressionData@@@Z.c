/*
 * XREFs of ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801AF788
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801A9BF0 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801AC4C0 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x1801AD3B0 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801AE6F0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_FindMatchingActiveImpression(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        struct CImpressionData **a3)
{
  RTL_SRWLOCK *v3; // rbx
  CImpressionData *v7; // r14
  LPCWCH v8; // rsi
  __int64 v9; // rbx
  int ImpressionGuid; // eax
  int v11; // edi
  const WCHAR *v12; // r12
  const WCHAR *v13; // r8
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  int v16; // eax
  int v17; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  CImpressionData *v22; // [rsp+90h] [rbp+40h] BYREF
  CImpressionData *v23; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v24; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 328);
  *a3 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 41);
  v24 = v3;
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v23, (__int64 *)this + 42);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v22, (__int64 *)this + 43);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v24);
  v7 = v23;
  lpString1 = 0LL;
  v8 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  if ( v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v21 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    v9 = *(_QWORD *)cchCount1;
    v11 = ImpressionGuid;
    v8 = lpString1;
  }
  else
  {
    v11 = -2147023728;
  }
  v12 = (const WCHAR *)&word_1804A34A3[1];
  if ( v11 >= 0 )
  {
    v13 = a2;
    LODWORD(v14) = v9;
    if ( !a2 )
      v13 = (const WCHAR *)&word_1804A34A3[1];
    if ( v9 == -1 )
    {
      if ( v8 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( v8[v14] );
      }
      else
      {
        LODWORD(v14) = 0;
      }
    }
    v15 = (const WCHAR *)&word_1804A34A3[1];
    if ( v8 )
      v15 = v8;
    if ( CompareStringOrdinal(v15, v14, v13, -(a2 != 0LL), 0) == 2 )
    {
      v23 = 0LL;
LABEL_32:
      *a3 = v7;
      goto LABEL_34;
    }
  }
  v7 = v22;
  if ( v22 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v21 = -1LL;
    v16 = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    v9 = *(_QWORD *)cchCount1;
    v11 = v16;
    v8 = lpString1;
  }
  else
  {
    v11 = -2147023728;
  }
  if ( v11 >= 0 )
  {
    v17 = -(a2 != 0LL);
    if ( !a2 )
      a2 = (const WCHAR *)&word_1804A34A3[1];
    if ( v9 == -1 )
    {
      if ( v8 )
      {
        do
          ++v9;
        while ( v8[v9] );
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
    if ( v8 )
      v12 = v8;
    if ( CompareStringOrdinal(v12, v9, a2, v17, 0) != 2 )
    {
      v11 = -2147023728;
      goto LABEL_34;
    }
    v22 = 0LL;
    goto LABEL_32;
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v11;
}
