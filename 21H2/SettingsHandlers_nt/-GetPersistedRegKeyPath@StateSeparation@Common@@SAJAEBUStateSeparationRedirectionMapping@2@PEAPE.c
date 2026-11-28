/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180220E5C
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18021ACA4 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180220CE0 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180220D58 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180221810 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     GetProcAddress_0 @ 0x18022844F (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x180228473 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18022848B (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        unsigned __int16 **a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  unsigned __int16 **v7; // r8
  PVOID v8; // rax
  Common *v9; // rcx
  int v10; // eax
  PRTL_AVL_TABLE v11; // rbx
  PVOID v12; // rax
  unsigned __int16 **v13; // r8
  Common *v14; // rcx
  int v15; // eax
  unsigned int v16; // esi
  HMODULE Library; // rax
  HMODULE v18; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rsi
  void *v21; // rdi
  unsigned int v22; // eax
  int v23; // eax
  void *v24; // r14
  const unsigned __int16 *v25; // rdx
  int v26; // eax
  void *v27; // r15
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  unsigned __int16 **v30; // r8
  __int128 Buffer; // [rsp+30h] [rbp-30h] BYREF
  int v32; // [rsp+40h] [rbp-20h]
  __int128 v33; // [rsp+48h] [rbp-18h] BYREF
  int v34; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  const struct Common::StateSeparationRedirectionMapping *NewElement; // [rsp+90h] [rbp+30h] BYREF
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF

  NewElement = a1;
  LOBYTE(NewElement) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&NewElement);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 251LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( !(_BYTE)NewElement )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v4);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 255LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  RtlAcquireSRWLockShared(&stru_180352F20);
  if ( Table
    && (Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications,
        (v8 = RtlLookupElementGenericTableAvl(Table, &Buffer)) != 0LL) )
  {
    v9 = (Common *)*((_QWORD *)v8 + 1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = Common::CopyStringToOutput(v9, (unsigned __int16 *)a2, v7);
    IsStateSeparationEnabled = v10;
    if ( v10 >= 0 )
      IsStateSeparationEnabled = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v10);
    RtlReleaseSRWLockShared(&stru_180352F20);
    return (unsigned int)IsStateSeparationEnabled;
  }
  RtlReleaseSRWLockShared(&stru_180352F20);
  RtlAcquireSRWLockExclusive(&stru_180352F20);
  v11 = Table;
  if ( !Table )
  {
    v11 = (PRTL_AVL_TABLE)operator new(0x78uLL);
    v11[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v11[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v11,
      (PRTL_AVL_COMPARE_ROUTINE)Common::GenericMapCaseInsensitiveCompare,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree,
      0LL);
    Table = v11;
  }
  Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications;
  v12 = RtlLookupElementGenericTableAvl(v11, &Buffer);
  if ( v12 )
    v14 = (Common *)*((_QWORD *)v12 + 1);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = Common::CopyStringToOutput(v14, (unsigned __int16 *)a2, v13);
    v16 = v15;
    if ( v15 >= 0 )
      v16 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x117,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v15);
    goto LABEL_48;
  }
  Library = LoadLibraryExW_0(L"kernelbase.dll", 0LL, 0x800u);
  v18 = Library;
  if ( Library )
  {
    GetPersistedRegistryLocationW = GetProcAddress_0(Library, "GetPersistedRegistryLocationW");
    v20 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
    if ( GetPersistedRegistryLocationW )
    {
      v21 = 0LL;
      LODWORD(Size) = 0;
      v22 = ((__int64 (__fastcall *)(unsigned __int16 *const, const wchar_t *, _QWORD, _QWORD, size_t *))GetPersistedRegistryLocationW)(
              Common::StateSeparation::AppModelDeploymentNotifications,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
              0LL,
              0LL,
              &Size);
      if ( v22 == 234 )
      {
        v21 = operator new((unsigned int)Size);
        operator delete(0LL);
        v22 = v20(
                Common::StateSeparation::AppModelDeploymentNotifications,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
                v21,
                (unsigned int)Size,
                &Size);
      }
      if ( v22 )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x139,
                (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)v22);
LABEL_47:
        operator delete(v21);
        FreeLibrary_0(v18);
LABEL_48:
        RtlReleaseSRWLockExclusive(&stru_180352F20);
        return v16;
      }
      *a2 = (unsigned __int16 *)v21;
      v21 = 0LL;
      v32 = 0;
      Buffer = 0LL;
      v23 = Common::StringBuffer::SetValueFromString(
              (Common::StringBuffer *)&Buffer,
              Common::StateSeparation::AppModelDeploymentNotifications);
      v16 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v23);
        v24 = (void *)*((_QWORD *)&Buffer + 1);
LABEL_45:
        if ( v24 )
          operator delete(v24);
        goto LABEL_47;
      }
      v25 = *a2;
      v34 = 0;
      v33 = 0LL;
      v26 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v33, v25);
      v24 = (void *)*((_QWORD *)&Buffer + 1);
      v16 = v26;
      v27 = (void *)*((_QWORD *)&v33 + 1);
      if ( v26 >= 0 )
      {
        *(_QWORD *)&Buffer = *((_QWORD *)&Buffer + 1);
        *((_QWORD *)&Buffer + 1) = *((_QWORD *)&v33 + 1);
        if ( RtlInsertElementGenericTableAvl(Table, &Buffer, 0x10u, (PBOOLEAN)&NewElement) )
        {
          if ( (_BYTE)NewElement )
          {
            v24 = 0LL;
            v27 = 0LL;
            v16 = 0;
            goto LABEL_43;
          }
          v16 = -2147024198;
        }
        else
        {
          v16 = -2147024882;
        }
        v28 = v16;
        v29 = 321LL;
      }
      else
      {
        v28 = (unsigned int)v26;
        v29 = 320LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v28);
LABEL_43:
      if ( v27 )
        operator delete(v27);
      goto LABEL_45;
    }
    FreeLibrary_0(v18);
  }
  RtlReleaseSRWLockExclusive(&stru_180352F20);
  IsStateSeparationEnabled = Common::CopyStringToOutput(
                               (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
                                          "\\AppModel\\Deployment",
                               (unsigned __int16 *)a2,
                               v30);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 331LL;
    goto LABEL_3;
  }
  return 0LL;
}
