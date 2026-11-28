/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801367FC
 * Callers:
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801369C0 (-OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VThemeExt.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180137060 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18021B384 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(HANDLE *this)
{
  int AllThemes; // ebx
  __int64 v3; // rdx
  HANDLE v5; // rcx
  HANDLE *v6; // rax
  HANDLE *v7; // rbx
  unsigned int LastError; // edi
  HANDLE v9; // rcx
  HANDLE v10; // rdi
  const char *v11; // r9
  HANDLE v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v14; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 42) && this[2] )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 2, &v14);
  AllThemes = *((_DWORD *)this + 40);
  if ( AllThemes < 0 )
  {
    v3 = 839LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemes);
    return (unsigned int)AllThemes;
  }
  v5 = this[106];
  if ( v5 )
  {
    this[106] = 0LL;
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v5 + 16LL))(v5);
  }
  AllThemes = ThemeAppModelWrapper::FindAllThemes(this + 94, this + 106);
  if ( AllThemes < 0 )
  {
    v3 = 840LL;
    goto LABEL_6;
  }
  v6 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
    *v6 = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v9 = *v7;
    v10 = this[23];
    if ( *v7 != v10 )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v10 + 8LL))(this[23]);
        v9 = *v7;
      }
      *v7 = v10;
      if ( v9 )
        (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v7[1] = this[25];
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)SystemSettings::Personalization::STAThreadProc, v7, 0x4000u, 0LL) )
    {
      v7 = 0LL;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x34F,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                    v11);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v7 )
  {
    v12 = *v7;
    if ( *v7 )
    {
      *v7 = 0LL;
      (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v12 + 16LL))(v12);
    }
    operator delete(v7);
  }
  return LastError;
}
