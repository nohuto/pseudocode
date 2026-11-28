/*
 * XREFs of _GetActivationError @ 0x180143A2C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180142DE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180142C74 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180142D10 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningInContainerOS@@YA_NXZ @ 0x180142D60 (-IsRunningInContainerOS@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180142DA0 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014348C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@.c)
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v8; // ebx
  void *v9; // rax
  const WCHAR *v10; // r8
  unsigned int v11; // ebp
  __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // r14
  int v16; // eax
  int v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsCodeIntegrityError(a1) )
  {
    if ( IsRunningWdagContainer() )
    {
      v8 = 0;
      v18 = 0;
      PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v18);
      v9 = &unk_1805B79B0;
      if ( !v18 )
        v9 = &unk_1805B7930;
    }
    else
    {
      if ( !IsRunningInContainerOS() )
        goto LABEL_9;
      v9 = &unk_1805B7A30;
    }
    *a4 = v9;
  }
LABEL_9:
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
  {
    v8 = 0;
    *a4 = &unk_1805B24B0;
  }
  v11 = 0;
  if ( v8 < 0 )
  {
    do
    {
      if ( v11 >= 0x57 )
        break;
      v12 = 120LL * v11;
      if ( *(_DWORD *)((char *)&unk_1805B2530 + v12) == a1 )
      {
        v10 = *(const WCHAR **)((char *)&unk_1805B2530 + v12 + 8);
        if ( !v10 || a3 && CompareStringOrdinal(a3, -1, v10, -1, 1) == 2 )
        {
          v13 = *(_DWORD *)((char *)&unk_1805B2530 + v12 + 4);
          if ( !v13 || a2 == v13 )
          {
            v8 = 0;
            *a4 = (char *)&unk_1805B2530 + v12;
          }
        }
      }
      ++v11;
    }
    while ( v8 < 0 );
    if ( v8 < 0 )
    {
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        v14 = 0;
        do
        {
          if ( v14 >= 0x57 )
            break;
          v15 = 120LL * v14;
          if ( *(_DWORD *)((char *)&unk_1805B2530 + v15) == -2143322111 )
          {
            v10 = *(const WCHAR **)((char *)&unk_1805B2530 + v15 + 8);
            if ( !v10 || a3 && CompareStringOrdinal(a3, -1, v10, -1, 1) == 2 )
            {
              v16 = *(_DWORD *)((char *)&unk_1805B2530 + v15 + 4);
              if ( !v16 || a2 == v16 )
              {
                v8 = 0;
                *a4 = (char *)&unk_1805B2530 + v15;
              }
            }
          }
          ++v14;
        }
        while ( v8 < 0 );
      }
      if ( v8 < 0 )
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetImpl'::`2'::impl,
          0,
          (__int64)v10);
    }
  }
  return (unsigned int)v8;
}
