/*
 * XREFs of _GetActivationError @ 0x101AEFFF
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     ?IsRunningInContainerOS@@YG_NXZ @ 0x1012BDEC (-IsRunningInContainerOS@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012BE15 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YG_NJ@Z @ 0x101AE4AD (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YG_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YG_NJ@Z @ 0x101AE50B (-IsCodeIntegrityError@@YG_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YG_NXZ @ 0x101AE551 (-IsRunningWdagContainer@@YG_NXZ.c)
 */

int __fastcall GetActivationError(int a1, int a2, const WCHAR *lpString1, _DWORD *a4)
{
  int v5; // esi
  void *v6; // ecx
  void *v7; // ecx
  void *v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  const WCHAR *v11; // edx
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // edi
  const WCHAR *v15; // eax
  int v16; // eax
  _DWORD *v19; // [esp+10h] [ebp-Ch] BYREF
  _DWORD *v20; // [esp+14h] [ebp-8h]
  _DWORD *v21; // [esp+18h] [ebp-4h]

  *a4 = 0;
  v5 = -2147467259;
  if ( IsCodeIntegrityError((void *)a1) )
  {
    if ( IsRunningWdagContainer(v6) )
    {
      v5 = 0;
      v19 = 0;
      PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v19);
      v8 = &unk_1043ABD0;
      if ( !v19 )
        v8 = &unk_1043AB70;
      *a4 = v8;
    }
    else if ( IsRunningInContainerOS(v7) )
    {
      *a4 = &unk_1043AC30;
    }
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead((void *)a1) )
  {
    v5 = 0;
    *a4 = &unk_10437048;
  }
  if ( v5 < 0 )
  {
    v9 = &unk_104370A8;
    v19 = &unk_104370A8;
    v10 = 0;
    v20 = &unk_104370A8;
    v21 = 0;
    do
    {
      if ( (unsigned int)v10 >= 0x1EE8 )
        break;
      if ( *v9 == a1 )
      {
        v11 = (const WCHAR *)v9[2];
        if ( !v11
          || lpString1
          && (v12 = CompareStringOrdinal(lpString1, -1, v11, -1, 1), v10 = v21, v13 = v12 == 2, v9 = v20, v13) )
        {
          if ( !v9[1] || a2 == v9[1] )
          {
            v5 = 0;
            *a4 = v9;
          }
        }
      }
      v10 += 23;
      v9 += 23;
      v21 = v10;
      v20 = v9;
    }
    while ( v5 < 0 );
    if ( v5 < 0 )
    {
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        v14 = 0;
        v10 = &unk_104370A8;
        do
        {
          if ( v14 >= 0x1EE8 )
            break;
          if ( *v10 == -2143322111 )
          {
            v15 = (const WCHAR *)v10[2];
            if ( !v15 || lpString1 && (v16 = CompareStringOrdinal(lpString1, -1, v15, -1, 1), v10 = v19, v16 == 2) )
            {
              if ( !v10[1] || a2 == v10[1] )
              {
                v5 = 0;
                *a4 = v10;
              }
            }
          }
          v10 += 23;
          v14 += 92;
          v19 = v10;
        }
        while ( v5 < 0 );
      }
      if ( v5 < 0 )
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetImpl'::`2'::impl,
          0,
          (int)v10,
          (int)v10);
    }
  }
  return v5;
}
