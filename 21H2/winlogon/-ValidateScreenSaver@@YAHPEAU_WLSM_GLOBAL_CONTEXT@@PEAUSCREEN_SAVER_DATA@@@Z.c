/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400823D4
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140082020 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003760C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2725411128@@@details@wil@@QEAA_NXZ @ 0x140046DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2725411128@@@details@wil@@QEAA_NX.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140089CCC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const char *v4; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  __int64 v7; // r14
  size_t v8; // r14
  __int64 v9; // r12
  char *v10; // rax
  bool v11; // al
  unsigned __int64 v12; // r14
  CUser *v13; // rcx
  int v14; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  char *v18; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v18 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = v7 + 1;
    v9 = 2 * v8;
    v10 = (char *)WLAlloc(2 * v8);
    v4 = v10;
    v18 = v10;
    if ( !v10 )
      goto LABEL_5;
    StringCchCopyW((unsigned __int16 *)v10, v8, *((size_t **)a2 + 1));
    v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2725411128>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2725411128>::GetImpl'::`2'::impl) != 0;
    do
      ++v6;
    while ( Parameters[v6] );
    if ( v11 )
    {
      v12 = v8 - 1;
      if ( v12 < v6 || _wcsicmp((const wchar_t *)&v4[2 * (v12 - v6)], Parameters) )
      {
LABEL_5:
        v5 = 0;
        goto LABEL_23;
      }
    }
    *(_WORD *)&v4[v9 - 2 + -2 * v6] = 0;
    v13 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v13 )
    {
      v14 = CUser::ImpersonateUser(v13, 0);
      if ( v14 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids,
            v14);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids,
          v4);
      }
    }
  }
LABEL_23:
  if ( *((_QWORD *)v3 + 4) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree((LPVOID *)&v18);
  return v5;
}
