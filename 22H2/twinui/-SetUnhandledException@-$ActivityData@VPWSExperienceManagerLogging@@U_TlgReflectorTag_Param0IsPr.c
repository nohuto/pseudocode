/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x18016FF60
 * Callers:
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18003E7FC (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800422B4 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1800A4BF0 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800AD8C0 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800AD934 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016E3B0 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C9FF4 (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows.c)
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801CA094 (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Int_ea_1801CA094.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180210554 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180390E1C (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18012BD3C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        _DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  const struct wil::FailureInfo *v4; // rdx
  int v5; // edx
  _BYTE v7[152]; // [rsp+20h] [rbp-98h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[21] < 0 )
    v2 = a1[21];
  if ( v3 < 1 )
  {
    memset_0(v7, 0, 0x90uLL);
    wil::details::WilFailFast((wil::details *)v7, v4);
  }
  v5 = a1[19];
  if ( v5 >= 0 )
  {
    a1[19] = v2;
    v5 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v5;
}
