/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18005EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18005CA10 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x18005CC10 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x18005CCBC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18005F4C4 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18005F8B0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x18005FA50 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18005FB34 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x1800604BC (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006072C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x1801D538C (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r15
  void *v4; // rcx
  __int64 v5; // r13
  RTL_SRWLOCK *v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  const char *v10; // r9
  SystemSettings::DataModel::CHighContrastHelper *v11; // r12
  struct ITheme **v12; // rax
  struct ITheme **v13; // rbx
  struct IThemeManager2 *v14; // rdx
  int HCThemes; // eax
  __int64 v16; // rdx
  bool v17; // cl
  RTL_SRWLOCK *v18; // rbx
  RTL_SRWLOCK *v19; // rcx
  struct ITheme **v20; // rax
  struct ITheme **v21; // r12
  struct ITheme *v22; // rbx
  int v23; // ebx
  struct ITheme **ThemeItemById; // rax
  struct IThemeManager2 *v25; // rdx
  RTL_SRWLOCK *v26; // rbx
  int v27; // r12d
  __int64 v28; // rcx
  RTL_SRWLOCK *v29; // rbx
  int v30; // eax
  unsigned __int64 v31; // rdi
  char v32; // dl
  __int64 v33; // r8
  struct ITheme *v34; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v37; // [rsp+40h] [rbp-C8h]
  WCHAR Dst[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 128);
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168));
      AcquireSRWLockExclusive(v3);
      v4 = *(void **)(a1 + 88);
      if ( v4 )
      {
        CoTaskMemFree(v4);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_QWORD *)(a1 + 112) = 0LL;
      *(_DWORD *)(a1 + 32) = 0;
      if ( v3 )
        ReleaseSRWLockExclusive(v3);
      return;
    }
    while ( 1 )
    {
      v5 = 0LL;
      AcquireSRWLockShared(v3);
      v6 = v3;
      v37 = v3;
      v7 = *(_QWORD *)(a1 + 96);
      v8 = v7;
      v36 = v7;
      if ( v7 )
      {
        v8 = v7 - 1;
        v36 = v7 - 1;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * (v7 - 1));
        if ( v7 - 1 < v7 )
          *(_QWORD *)(a1 + 96) = v7 - 1;
      }
      if ( v3 )
      {
        ReleaseSRWLockShared(v3);
        v6 = 0LL;
        v37 = 0LL;
      }
      if ( !v5 )
        goto LABEL_71;
      if ( *(_DWORD *)v5 == 1 )
      {
        AcquireSRWLockShared(v3);
        v26 = v3;
        v34 = (struct ITheme *)v3;
        v27 = *(_DWORD *)(a1 + 32);
        if ( v3 )
        {
          ReleaseSRWLockShared(v3);
          v26 = 0LL;
          v34 = 0LL;
        }
        if ( v27 != 2 )
          SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
            v25);
        if ( v26 )
          ReleaseSRWLockShared(v26);
        goto LABEL_67;
      }
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v5 + 8), *ThemeItemById);
        goto LABEL_68;
      }
      if ( *(int *)v5 > 2 )
      {
        if ( *(int *)v5 > 4 )
        {
          if ( *(_DWORD *)v5 != 5 )
            goto LABEL_68;
          v34 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
          if ( !v34 )
            goto LABEL_68;
          v9 = *(_QWORD *)(v5 + 8);
          AcquireSRWLockShared((PSRWLOCK)(v9 + 352));
          if ( !DeleteFileW(*(LPCWSTR *)(v9 + 256)) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x151,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              v10);
          if ( v9 != -352 )
            ReleaseSRWLockShared((PSRWLOCK)(v9 + 352));
          if ( *(struct ITheme **)(a1 + 48) == v34 )
          {
            ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
            v11 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
            v12 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                      (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                      (const unsigned __int16 *)Dst);
            v13 = v12;
            if ( v12 )
            {
              SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v5 + 8), *v12);
              if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                          v13[1],
                          *v13,
                          *(struct IThemeManager2 **)(a1 + 120)) >= 0 )
              {
                AcquireSRWLockExclusive(v3);
                *(_QWORD *)(a1 + 48) = v13;
                if ( v3 )
                  ReleaseSRWLockExclusive(v3);
              }
            }
          }
          else
          {
            v11 = (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168);
          }
          SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(v11);
          HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(v11, v14);
          if ( HCThemes < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x561,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              (const char *)(unsigned int)HCThemes);
          goto LABEL_67;
        }
        v16 = *(_QWORD *)(v5 + 8);
        if ( v16 )
        {
          v20 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                    (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                    *(const unsigned __int16 **)(v16 + 256));
          v21 = v20;
          if ( *(_DWORD *)v5 != 4 )
            goto LABEL_52;
          v34 = 0LL;
          LODWORD(v35) = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
                           *(RTL_SRWLOCK **)(v5 + 8),
                           *v20,
                           &v34);
          v22 = v34;
          if ( (int)v35 >= 0 )
          {
            LODWORD(v35) = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                             (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                             v34,
                             1);
            if ( (int)v35 >= 0 )
              v21 = *(struct ITheme ***)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64) - 8);
          }
          if ( v22 )
            (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( (int)v35 >= 0 )
          {
LABEL_52:
            if ( *(struct ITheme ***)(a1 + 48) != v21 )
            {
              AcquireSRWLockExclusive(v3);
              *(_BYTE *)(a1 + 36) = 1;
              if ( v3 )
                ReleaseSRWLockExclusive(v3);
              v23 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                      v21[1],
                      *v21,
                      *(struct IThemeManager2 **)(a1 + 120));
              AcquireSRWLockExclusive(v3);
              *(_BYTE *)(a1 + 36) = 0;
              if ( v23 >= 0 )
              {
                *(_QWORD *)(a1 + 48) = v21;
                *(_QWORD *)(a1 + 40) = v21;
                *(_BYTE *)(a1 + 37) = 1;
              }
              if ( v3 )
                ReleaseSRWLockExclusive(v3);
            }
          }
LABEL_67:
          v8 = v36;
          goto LABEL_68;
        }
        if ( *(_DWORD *)v5 != 4 )
        {
          AcquireSRWLockShared(v3);
          v18 = v3;
          v34 = (struct ITheme *)v3;
          if ( *(_QWORD *)(a1 + 48) )
          {
            if ( v3 )
            {
              ReleaseSRWLockShared(v3);
              v18 = 0LL;
              v34 = 0LL;
            }
            ClearHighContrastNormalModeInternal(v17);
            AcquireSRWLockExclusive(v3);
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_BYTE *)(a1 + 37) = 0;
            if ( v3 )
              ReleaseSRWLockExclusive(v3);
            if ( !v18 )
              goto LABEL_68;
            v19 = v18;
            goto LABEL_38;
          }
          if ( v3 )
          {
            v19 = v3;
LABEL_38:
            ReleaseSRWLockShared(v19);
          }
        }
      }
LABEL_68:
      v34 = (struct ITheme *)v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        &v34);
      v28 = *(_QWORD *)(v5 + 8);
      if ( v28 )
      {
        *(_QWORD *)(v5 + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      operator delete((void *)v5);
LABEL_71:
      if ( v6 )
        ReleaseSRWLockShared(v6);
      if ( !v8 )
        return;
    }
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v29 = (RTL_SRWLOCK *)(a1 + 128);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    if ( !*(_BYTE *)(a1 + 36) )
    {
      if ( v29 )
        ReleaseSRWLockExclusive(v29);
      LODWORD(v35) = -1;
      v30 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), &v35);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5DA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v30);
        JUMPOUT(0x18005F39FLL);
      }
      v31 = *(_QWORD *)(a1 + 64);
      AcquireSRWLockExclusive(v29);
      v37 = v29;
      if ( (((_DWORD)v35 + 1) & 0xFFFFFFFD) != 0 && ((int)v35 <= 0 || (int)v35 < v31) )
      {
        v32 = 1;
        v33 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (int)v35);
      }
      else
      {
        v32 = 0;
        v33 = 0LL;
      }
      *(_QWORD *)(a1 + 48) = v33;
      *(_BYTE *)(a1 + 37) = v32;
      if ( v29 )
      {
        ReleaseSRWLockExclusive(v29);
        v29 = 0LL;
        v37 = 0LL;
      }
      LODWORD(v36) = 3;
      v34 = (struct ITheme *)&v36;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1 - 168,
        &v34);
    }
    if ( v29 )
      ReleaseSRWLockExclusive(v29);
  }
}
