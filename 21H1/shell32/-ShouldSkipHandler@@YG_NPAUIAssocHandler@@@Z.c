/*
 * XREFs of ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244
 * Callers:
 *     ?AppendHandler@CEnumProtocolHandlers@@QAEJPAUIAssocHandler@@@Z @ 0x69AB7659 (-AppendHandler@CEnumProtocolHandlers@@QAEJPAUIAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066 (-_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SkippedSpartanFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z @ 0x69991164 (--$SkippedSpartanFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999215C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69AB7B8E (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

char __thiscall ShouldSkipHandler(_DWORD **this)
{
  void *v2; // esi
  int (__thiscall *v3)(_DWORD, void *, unsigned int *); // edi
  char *v4; // esi
  int v6; // [esp+0h] [ebp-50h]
  int v7; // [esp+4h] [ebp-4Ch]
  LPCWCH v8; // [esp+18h] [ebp-38h] BYREF
  unsigned int v9; // [esp+1Ch] [ebp-34h] BYREF
  int v10; // [esp+20h] [ebp-30h]
  int v11; // [esp+24h] [ebp-2Ch]
  void *v12; // [esp+28h] [ebp-28h] BYREF
  _DWORD v13[5]; // [esp+2Ch] [ebp-24h] BYREF
  char v14; // [esp+40h] [ebp-10h] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  if ( !IsBrowserReplacementFeaturePresent() || !this )
    return 0;
  v12 = 0;
  v15 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v12) < 0 )
  {
LABEL_9:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
    return 0;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  LOBYTE(v15) = 1;
  v2 = v12;
  v3 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  v10 = -1;
  v11 = -1;
  if ( v3(v3, v2, &v9) < 0 )
  {
LABEL_8:
    LOBYTE(v15) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    goto LABEL_9;
  }
  v13[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v4 = (char *)v13;
  v13[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v13[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v13[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v13[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  while ( 1 )
  {
    v8 = *(LPCWCH *)v4;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v8,
           -1) == 2 )
      break;
    v4 += 4;
    if ( v4 == &v14 )
      goto LABEL_8;
  }
  DefaultAssocTelemetry::SkippedSpartanFileAssociation<unsigned short const * const &>((int *)&v8);
  LOBYTE(v15) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return 1;
}
