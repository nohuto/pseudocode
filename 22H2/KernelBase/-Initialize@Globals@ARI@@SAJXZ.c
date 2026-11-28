/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x180007C90
 * Callers:
 *     KernelBaseDllInitialize @ 0x180049540 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180005128 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180007ED8 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095DC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18000C24C (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C818 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000FF70 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003509C (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800757CC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::Initialize(__int64 a1, void *a2)
{
  struct _PEB *v2; // rax
  unsigned int v3; // r14d
  ARI::DependencyMiniRepository *v4; // rdi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  unsigned __int64 *p_PackageDependencyData; // r12
  unsigned int *PackageDependencyData; // rcx
  unsigned __int64 v9; // rdx
  int Policy_Internal; // eax
  unsigned int v11; // ebx
  int v12; // eax
  signed int v13; // esi
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  void *v19; // r9
  signed int v20; // eax
  void *v21; // rdx
  unsigned __int16 **v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int16 *v25; // r9
  int SystemMetadataPathForPackage; // eax
  unsigned __int64 v27; // r15
  unsigned int *v28; // rax
  void *v29; // rdx
  unsigned __int16 *v30; // r9
  ARI *v31; // rbx
  ARI *v32; // rcx
  int v33; // eax
  void *v34; // rdx
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // r13
  unsigned __int16 *v37; // rcx
  unsigned __int64 v38; // r15
  __int64 v39; // rax
  unsigned __int16 *v40; // rsi
  unsigned __int64 v41; // rdx
  char *v42; // r9
  __int64 v43; // rcx
  __int16 v44; // ax
  _WORD *v45; // rax
  void *v46; // rdx
  void *v47; // rdx
  unsigned __int64 v48; // r9
  void **v49; // [rsp+28h] [rbp-E0h]
  bool v50[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v51[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v52; // [rsp+40h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository *v53; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v54; // [rsp+50h] [rbp-B8h]
  __int128 v55; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 *v56; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  void *v58; // [rsp+78h] [rbp-90h] BYREF
  char v59[8]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[128]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = NtCurrentPeb();
  v3 = 0;
  v4 = 0LL;
  v53 = 0LL;
  ProcessParameters = v2->ProcessParameters;
  v54 = ProcessParameters;
  p_PackageDependencyData = (unsigned __int64 *)&ProcessParameters->PackageDependencyData;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  v56 = (unsigned __int64 *)&ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v9 = PackageDependencyData[2];
LABEL_5:
    v3 = ARI::Globals::Initialize(
           (const struct ARI::DependencyMiniRepository::_HEADER *)PackageDependencyData,
           v9,
           (const unsigned __int16 *)v4);
    goto LABEL_3;
  }
  if ( (v2->BitField & 0x10) != 0 )
  {
    if ( (v2->BitField & 2) != 0 )
      goto LABEL_9;
    LODWORD(v52) = 0;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v52, v59, &v58);
    v11 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)v11,
        (int)v49);
      v3 = v11;
      goto LABEL_3;
    }
    if ( (_DWORD)v52 != 3604480 )
    {
LABEL_9:
      v55 = 0LL;
      v12 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
              (ARI::ProcessToken::AutoSysAppId *)&v55,
              (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
      v13 = v12;
      if ( v12 )
      {
        if ( v12 > 0 )
          v13 = (unsigned __int16)v12 | 0x80070000;
        goto LABEL_57;
      }
      v14 = *(unsigned __int16 **)(*((_QWORD *)&v55 + 1) + 32LL);
      v15 = *v14 >> 1;
      if ( (unsigned int)(v15 + 1) > 0x80 )
      {
        v13 = -2147024774;
        goto LABEL_57;
      }
      v16 = v15;
      memcpy_0(String1, *((const void **)v14 + 1), 2 * v15);
      String1[v16] = 0;
      v50[0] = 0;
      v20 = CheckBuiltInAccountUser(v50, v17, v18, v19);
      v13 = v20;
      if ( v20 < 0 )
      {
        v24 = 99LL;
LABEL_54:
        v48 = (unsigned int)v20;
        goto LABEL_55;
      }
      if ( !v50[0] )
      {
        v23 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, String1, (const unsigned __int16 *)&v53, v22);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v23,
            (int)v49);
          v4 = v53;
LABEL_57:
          ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v55);
          v3 = v13;
          goto LABEL_3;
        }
        v4 = v53;
        goto LABEL_15;
      }
      ARI::Free(0LL, v21);
      *(_DWORD *)v51 = 0;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(String1, v51, 0LL, v25);
      v13 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage != 122 )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v13 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
LABEL_50:
        if ( v13 >= 0 )
        {
LABEL_15:
          v20 = ARI::DependencyMiniRepository::Open(
                  v4,
                  (const unsigned __int16 *)&v57,
                  p_PackageDependencyData,
                  0LL,
                  v49);
          v13 = v20;
          if ( v20 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v55);
            PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
            v9 = v57;
            goto LABEL_5;
          }
          v24 = 112LL;
          goto LABEL_54;
        }
LABEL_51:
        v48 = (unsigned int)v13;
        v24 = 105LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)v48,
          (int)v49);
        goto LABEL_57;
      }
      v27 = *(unsigned int *)v51 + 16LL;
      v28 = (unsigned int *)ARI::Allocate<unsigned short>(v27);
      v31 = (ARI *)v28;
      if ( !v28 )
      {
        v32 = 0LL;
LABEL_27:
        ARI::Free(v32, v29);
        v13 = -2147024882;
        goto LABEL_51;
      }
      *(_DWORD *)v51 = v27;
      v33 = ARI::Internal::GetSystemMetadataPathForPackage(String1, v51, v28, v30);
      v13 = v33;
      if ( v33 )
      {
        if ( v33 > 0 )
          v13 = (unsigned __int16)v33 | 0x80070000;
        ARI::Free(v31, v34);
        goto LABEL_49;
      }
      v35 = (unsigned int)(*(_DWORD *)v51 - 1);
      v36 = v27 - v35;
      v37 = (unsigned __int16 *)((char *)v31 + 2 * v35);
      if ( v27 > 0x104 )
      {
        if ( (unsigned int)v35 >= 4 && *(_QWORD *)v31 == 0x5C003F005C005CLL )
        {
          if ( v27 > 0x8000 )
          {
LABEL_36:
            ARI::Free(v31, (void *)v35);
            v13 = -2147024690;
            goto LABEL_51;
          }
        }
        else
        {
          v38 = v27 + 4;
          if ( v38 > 0x8000 )
            goto LABEL_36;
          v39 = ARI::Allocate<unsigned short>(v38);
          v40 = (unsigned __int16 *)v39;
          if ( !v39 )
          {
            v32 = v31;
            goto LABEL_27;
          }
          v41 = v38;
          v42 = (char *)L"\\\\?\\" - v39;
          v43 = v39;
          do
          {
            if ( !(v41 + 2147483646 - v38) )
              break;
            v44 = *(_WORD *)&v42[v43];
            if ( !v44 )
              break;
            *(_WORD *)v43 = v44;
            v43 += 2LL;
            --v41;
          }
          while ( v41 );
          v45 = (_WORD *)(v43 - 2);
          if ( v41 )
            v45 = (_WORD *)v43;
          *v45 = 0;
          RtlStringCchCatW(v40, v38, (const unsigned __int16 *)v31);
          if ( v31 != (ARI *)v40 )
          {
            ARI::Free(v31, v46);
            v31 = (ARI *)v40;
          }
          v37 = (unsigned __int16 *)((char *)v31 + 2 * (unsigned int)v35 + 8);
        }
      }
      RtlStringCchPrintfW(v37, v36, L"\\%s.pckgdep", L"machine");
      v4 = v31;
      ARI::Free(0LL, v47);
      p_PackageDependencyData = v56;
      v13 = 0;
LABEL_49:
      ProcessParameters = v54;
      goto LABEL_50;
    }
  }
LABEL_3:
  ARI::Free(v4, a2);
  return v3;
}
