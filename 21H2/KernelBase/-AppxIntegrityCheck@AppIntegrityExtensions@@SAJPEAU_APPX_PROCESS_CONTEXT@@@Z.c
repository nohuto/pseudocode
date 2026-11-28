/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180006A80
 * Callers:
 *     AppXPreCreationExtension @ 0x180006D40 (AppXPreCreationExtension.c)
 * Callees:
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x180005330 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x180005478 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800054FC (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800056E8 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800057A4 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180006A18 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetStagedPackageOrigin @ 0x18000D600 (GetStagedPackageOrigin.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18007C1F4 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18007C2A4 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     IsAppxValidatePackagesPresent @ 0x180091D14 (IsAppxValidatePackagesPresent.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x18011417C (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *this)
{
  const WCHAR *v2; // rcx
  PVOID *v3; // rbx
  unsigned __int16 *v4; // r12
  _DWORD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // r15
  LONG StagedPackageOrigin; // eax
  int v8; // edi
  unsigned int v9; // edx
  const unsigned __int16 *v11; // rcx
  int IsPackageStageInPlaceFromSRCache; // eax
  int WindowsPplTrustLabelSid; // eax
  int WindowsAppsLocation; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v19; // eax
  _TP_WORK *v20; // rcx
  int v21; // [rsp+20h] [rbp-50h]
  struct ZuneMusicRepairer *v22; // [rsp+40h] [rbp-30h] BYREF
  PTP_WORK WorkReturn; // [rsp+48h] [rbp-28h] BYREF
  PSID Sid; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-18h] BYREF
  struct _SINGLE_LIST_ENTRY *v26; // [rsp+60h] [rbp-10h] BYREF
  PVOID Context; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  bool v29; // [rsp+B8h] [rbp+48h] BYREF
  PackageOrigin origin; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+58h] BYREF

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)this + 3));
  v2 = (const WCHAR *)*((_QWORD *)this + 3);
  v3 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  WorkReturn = 0LL;
  v31 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v8 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v8 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v8 < 0 )
  {
    v15 = 832LL;
LABEL_38:
    v16 = (unsigned int)v8;
    goto LABEL_39;
  }
  if ( origin != PackageOrigin_Store
    && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, *((const unsigned __int16 **)this + 3)) )
  {
    goto LABEL_7;
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v29 = 0;
  IsPackageStageInPlaceFromSRCache = AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(v11, &v29);
  if ( IsPackageStageInPlaceFromSRCache < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeGetIsPackageStageInPlaceFailed,
      *((const unsigned __int16 **)this + 3),
      IsPackageStageInPlaceFromSRCache);
  }
  else if ( v29 )
  {
    goto LABEL_7;
  }
  WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
  v8 = WindowsPplTrustLabelSid;
  if ( WindowsPplTrustLabelSid < 0 )
  {
    v16 = (unsigned int)WindowsPplTrustLabelSid;
    v15 = 855LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v16,
      v21);
    goto LABEL_7;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v25);
  v8 = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x358,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation,
      v21);
    goto LABEL_51;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityDependencyGraphCheckStart,
    *((const unsigned __int16 **)this + 3));
  v4 = v25;
  v8 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(this, 1, v25, Sid, &v26, &v31, &v22);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    *((const unsigned __int16 **)this + 3),
    v8);
  if ( v8 >= 0 )
  {
    v6 = v26;
    v3 = (PVOID *)v22;
    if ( !v26->Next && !v22 )
      goto LABEL_7;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v8 >= 0 )
        goto LABEL_7;
      v15 = 876LL;
      goto LABEL_38;
    }
    Context = 0LL;
    Common::GlobalHeap::Alloc(0x38uLL, &Context);
    v5 = Context;
    if ( Context )
    {
      *((_QWORD *)Context + 3) = Sid;
      v5[10] = v31;
      *((_QWORD *)v5 + 1) = v4;
      *((_QWORD *)v5 + 2) = this;
      *((_QWORD *)v5 + 4) = v6;
      *((_QWORD *)v5 + 6) = v3;
    }
    else
    {
      v5 = 0LL;
    }
    if ( !v5 )
    {
      v8 = -2147024882;
      v15 = 885LL;
      goto LABEL_38;
    }
    v3 = 0LL;
    v22 = 0LL;
    v19 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
    v20 = WorkReturn;
    if ( v19 < 0 )
      v20 = 0LL;
    WorkReturn = v20;
    if ( !v20 )
    {
      v8 = v19 | 0x10000000;
      if ( v19 >= 0 )
        goto LABEL_7;
      v15 = 895LL;
      goto LABEL_38;
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    TpPostWork(WorkReturn);
    v6 = v26;
    v3 = (PVOID *)v22;
LABEL_51:
    v4 = v25;
    goto LABEL_7;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x364,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v8,
    v21);
  v6 = v26;
  v3 = (PVOID *)v22;
LABEL_7:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v6 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v6);
      Common::GlobalHeap::Free(v6);
    }
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    if ( v5 )
      AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(v5, v9);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)this + 3),
    v8);
  if ( v3 )
  {
    Common::GlobalHeap::Free(*v3);
    Common::GlobalHeap::Free(v3);
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v8;
}
