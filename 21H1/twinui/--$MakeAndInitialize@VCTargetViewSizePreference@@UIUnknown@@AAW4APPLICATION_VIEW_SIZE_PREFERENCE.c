/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPAU3@@Z @ 0x101A2879
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A0080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??0CTargetViewSizePreference@@QAE@XZ @ 0x100AD2CD (--0CTargetViewSizePreference@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  CTargetViewSizePreference *v4; // eax
  int v5; // esi
  CTargetViewSizePreference *v6; // ebx
  int v7; // edi
  unsigned int (__stdcall *v8)(int); // edi

  *a1 = 0;
  v4 = (CTargetViewSizePreference *)operator new(0x38u);
  if ( !v4 )
    return -2147024882;
  v6 = CTargetViewSizePreference::CTargetViewSizePreference(v4);
  v7 = *a2;
  (*(void (__thiscall **)(_DWORD, CTargetViewSizePreference *, _DWORD))(*(_DWORD *)v6 + 12))(
    *(_DWORD *)(*(_DWORD *)v6 + 12),
    v6,
    *a3);
  *((_DWORD *)v6 + 13) = v7;
  v5 = (**(int (__thiscall ***)(_DWORD, CTargetViewSizePreference *, GUID *, _DWORD *))v6)(
         **(_DWORD **)v6,
         v6,
         &_GUID_00000000_0000_0000_c000_000000000046,
         a1);
  v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release((int)v6);
  else
    ((void (__thiscall *)(_DWORD, CTargetViewSizePreference *))v8)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v5;
}
