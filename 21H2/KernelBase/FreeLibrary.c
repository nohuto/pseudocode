/*
 * XREFs of FreeLibrary @ 0x1800232C0
 * Callers:
 *     DefineDosDeviceW @ 0x180004190 (DefineDosDeviceW.c)
 *     LoadStringByReference @ 0x180022850 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180024320 (GetFileVersionInfoSizeExW.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800363B4 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003656C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003656C.c)
 *     CreateSortVersionDllTableEntry @ 0x1800365E0 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180038BDC (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ConvertTimeZoneMuiString @ 0x1800616A4 (ConvertTimeZoneMuiString.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800820FC (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800F2F1C (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800F3154 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800F4F70 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800F6830 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1801166E0 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x18011A354 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x18011A6BC (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x18012C810 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18012D2D4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18012D418 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18012D9E4 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x1800233A4 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  struct _TEB *v4; // rdi
  void *v5; // rdx
  USHORT SameTebFlags; // bx

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      BasepReleaseDataFileHandle(hLibModule);
      LdrUnloadAlternateResourceModule(hLibModule);
      v4 = NtCurrentTeb();
      v5 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
      SameTebFlags = v4->SameTebFlags;
      v4->SameTebFlags = SameTebFlags | 0x80;
      v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
      v4->SameTebFlags = SameTebFlags;
    }
    else
    {
      v2 = -1073741701;
    }
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
