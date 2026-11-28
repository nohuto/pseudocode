/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801AEC34
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x1801A4D28 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x1801A53A4 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x1801A576C (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801AF990 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

bool __fastcall CConnectedSearchShellService::_CanLogErrorForImpression(RTL_SRWLOCK *this, const WCHAR *a2)
{
  bool v2; // di
  struct CImpressionData *v5; // rbx
  const WCHAR *v6; // r10
  __int64 v7; // rax
  int v8; // r9d
  unsigned int Ptr; // ecx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  struct CImpressionData *v14; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  v14 = 0LL;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData((CConnectedSearchShellService *)this, &v14) < 0 )
    goto LABEL_15;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v5 = v14;
  *(_QWORD *)cchCount1 = -1LL;
  v13 = -1LL;
  if ( (int)CImpressionData::GetImpressionGuid(v14, (unsigned __int16 **)&lpString1) < 0 )
    goto LABEL_15;
  v6 = (const WCHAR *)&word_1804A34A3[1];
  LODWORD(v7) = cchCount1[0];
  v8 = -(a2 != 0LL);
  if ( !a2 )
    a2 = (const WCHAR *)&word_1804A34A3[1];
  if ( *(_QWORD *)cchCount1 == -1LL )
  {
    if ( lpString1 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( lpString1[v7] );
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  if ( lpString1 )
    v6 = lpString1;
  if ( CompareStringOrdinal(v6, v7, a2, v8, 0) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v5 + 100) <= 5;
  }
  else
  {
LABEL_15:
    AcquireSRWLockExclusive(this + 41);
    Ptr = (unsigned int)this[56].Ptr;
    v15 = this + 41;
    if ( Ptr < 2 )
    {
      v2 = 1;
      LODWORD(this[56].Ptr) = Ptr + 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v2;
}
