/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180035070
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180031790 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18003313C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180060E54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1___ @ 0x1801314B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1__.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rdx
  int v3; // eax
  int v4; // edi
  __int64 v5; // rcx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 119) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v8 = retaddr;
      v9 = "shell\\shell32\\listviewhost.cpp";
      v10 = "ReleaseImageServices";
      v11 = 4271;
      LOBYTE(v2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        v2,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
      v3 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1___(this);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE0,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v3,
          v6[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B1,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          v6[0]);
      }
      if ( v4 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v4,
          (int)v6,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v8,
          *(const struct DiagnosticsInfo **)v6);
      if ( *(_QWORD *)v6 )
        *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 119) + 152LL))(
      *((_QWORD *)this + 119),
      *((unsigned int *)this + 240));
    *((_DWORD *)this + 240) = 0;
    v5 = *((_QWORD *)this + 119);
    *((_QWORD *)this + 119) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
