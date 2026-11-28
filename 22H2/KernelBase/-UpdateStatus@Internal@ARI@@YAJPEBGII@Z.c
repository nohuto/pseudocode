/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180087294
 * Callers:
 *     UpdatePackageStatus @ 0x180087260 (UpdatePackageStatus.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetPackageStatus @ 0x18000C9E0 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteKeyExInternalW @ 0x1800667B0 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18010F3FC (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18010F498 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  unsigned int *v6; // r8
  unsigned int PackageStatus; // eax
  unsigned int v8; // edi
  int v10; // r8d
  unsigned int v11; // r9d
  __int64 v12; // r8
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  NTSTATUS v16; // eax
  int PersistedRegKeyPath; // eax
  HKEY v18; // rbx
  unsigned int v19; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[144]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&stru_1802B9270);
  PackageStatus = GetPackageStatus(this, (const unsigned __int16 *)&v22, v6);
  v8 = PackageStatus;
  if ( PackageStatus )
  {
    v10 = -1;
    v11 = -1;
LABEL_14:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)PackageStatus, v10, v11, lpData);
    goto LABEL_4;
  }
  *(_DWORD *)Data = a3 | v22 & ~v5;
  if ( *(_DWORD *)Data != v22 )
  {
    v12 = 140LL;
    v13 = v26;
    do
    {
      if ( v12 == -2147483506 )
        break;
      v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"PackageList\\" - (char *)v26);
      if ( !v14 )
        break;
      *v13++ = v14;
      --v12;
    }
    while ( v12 );
    v15 = v13 - 1;
    if ( v12 )
      v15 = v13;
    *v15 = 0;
    v16 = RtlStringCchCatW(v26, 140LL, (char *)this);
    if ( v16 < 0 )
    {
      PackageStatus = RtlNtStatusToDosErrorNoTeb(v16);
      v11 = v22;
      v8 = PackageStatus;
      v10 = *(_DWORD *)Data;
      goto LABEL_14;
    }
    hKey = 0LL;
    v25 = v26;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)&v25,
                            1uLL,
                            (unsigned __int16 **)&hKey);
    v18 = hKey;
    v8 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_25:
      Common::GlobalHeap::Free(v18);
      goto LABEL_4;
    }
    if ( *(_DWORD *)Data )
    {
      v8 = RegCreateKeyExInternalW(-2147483646LL, (const WCHAR *)hKey, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL, 0LL);
      if ( v8 )
        goto LABEL_24;
      v8 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      v8 = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, (const WCHAR *)hKey, 0x100u, 0, 0LL);
      if ( v8 == 2 )
        v8 = 0;
    }
    if ( !v8 )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v22, v19);
      goto LABEL_25;
    }
LABEL_24:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v8, *(int *)Data, v22, lpDataa);
    goto LABEL_25;
  }
  v8 = 0;
LABEL_4:
  RtlReleaseSRWLockExclusive(&stru_1802B9270);
  return v8;
}
