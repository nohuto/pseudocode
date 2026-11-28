/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180007E70 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095DC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18000BB94 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000BC84 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000BCA4 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000BF0C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000DA2C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     DeepCopyString @ 0x18003C998 (DeepCopyString.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180107D84 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180108DF4 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x18010B614 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18010D6A0 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18010D748 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  unsigned __int16 *v5; // rdx
  unsigned int *v6; // rsi
  int v7; // r12d
  signed int v8; // eax
  int v9; // edi
  ARI *v10; // r15
  int v11; // eax
  void *v12; // rdx
  int v13; // r8d
  int v14; // eax
  int v15; // r11d
  _DWORD *v16; // rax
  unsigned int i; // ecx
  char *v18; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v20; // r10
  __int64 v21; // r10
  int v22; // r11d
  _DWORD *v23; // rcx
  unsigned int j; // eax
  unsigned int *v25; // r11
  unsigned int *v26; // rcx
  unsigned int k; // eax
  wchar_t *v28; // r12
  bool v29; // zf
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // r9
  int v33; // r8d
  unsigned int v34; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v35; // r11
  __int64 v36; // r11
  void *v38; // rdx
  unsigned __int16 *v39; // [rsp+20h] [rbp-F8h]
  unsigned int v40; // [rsp+20h] [rbp-F8h]
  unsigned __int16 *v41; // [rsp+28h] [rbp-F0h]
  unsigned __int16 *v42; // [rsp+28h] [rbp-F0h]
  void *v43; // [rsp+30h] [rbp-E8h]
  unsigned int v44; // [rsp+38h] [rbp-E0h]
  unsigned int v45; // [rsp+3Ch] [rbp-DCh]
  ARI *v46; // [rsp+40h] [rbp-D8h] BYREF
  int v47; // [rsp+48h] [rbp-D0h]
  unsigned int *v48; // [rsp+50h] [rbp-C8h]
  PVOID BaseAddress; // [rsp+58h] [rbp-C0h] BYREF
  unsigned __int16 v50[4]; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-B0h]
  HANDLE hObject; // [rsp+70h] [rbp-A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  PVOID v54; // [rsp+80h] [rbp-98h]
  unsigned int *v55; // [rsp+88h] [rbp-90h]
  _DWORD *v56; // [rsp+90h] [rbp-88h]
  unsigned int *v57; // [rsp+98h] [rbp-80h]
  _DWORD *v58; // [rsp+A0h] [rbp-78h]
  unsigned int *v59; // [rsp+A8h] [rbp-70h]
  unsigned __int16 *v60; // [rsp+B0h] [rbp-68h]
  __int64 v61; // [rsp+B8h] [rbp-60h]
  unsigned int *v62; // [rsp+C0h] [rbp-58h]
  __int64 v63; // [rsp+C8h] [rbp-50h]
  unsigned int *v64; // [rsp+D0h] [rbp-48h]
  wchar_t *v65; // [rsp+D8h] [rbp-40h]
  unsigned int *v66; // [rsp+E0h] [rbp-38h]

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  *(_QWORD *)(a4 + 64) = 0LL;
  *(_QWORD *)(a4 + 72) = 0LL;
  v5 = *(unsigned __int16 **)(a4 + 24);
  v60 = v5;
  v46 = 0LL;
  hObject = (HANDLE)-1LL;
  v6 = 0LL;
  BaseAddress = 0LL;
  P = 0LL;
  v54 = 0LL;
  LOBYTE(v7) = 0;
  LODWORD(v48) = 0;
  v47 = 0;
  if ( (_DWORD)a3 )
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)7,
           (unsigned __int64)L"machine",
           v5,
           (const unsigned __int16 *)&v46,
           (unsigned __int16 **)v39);
  else
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           this,
           v5,
           (const unsigned __int16 *)&v46,
           (unsigned __int16 **)a4);
  v9 = v8;
  v10 = v46;
  if ( v8 < 0 )
    goto LABEL_53;
  v11 = ARI::DependencyMiniRepository::Open(v46, v50, (unsigned __int64 *)&BaseAddress, &hObject, (void **)v39);
  v9 = v11;
  if ( v11 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v10, (const unsigned __int16 *)(unsigned int)v11, v13);
    v6 = (unsigned int *)BaseAddress;
    goto LABEL_53;
  }
  v6 = (unsigned int *)BaseAddress;
  ARI::Free(v10, v12);
  v10 = 0LL;
  v46 = 0LL;
  v14 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v6,
          *(unsigned __int64 *)v50);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v42 = (unsigned __int16 *)v6;
    v40 = 944329281;
    v32 = 0LL;
LABEL_40:
    v33 = v15;
LABEL_42:
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v14,
      v33,
      v32,
      v40,
      v42,
      v43);
    goto LABEL_53;
  }
  v57 = v6 + 4;
  v55 = v6;
  v14 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v6 + 4), v15 - 16);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    *(_QWORD *)v50 = v6 + 4;
    v48 = v6;
    v42 = (unsigned __int16 *)v6;
    v40 = 943935316;
    v32 = 16LL;
    goto LABEL_40;
  }
  v16 = v6 + 7;
  v55 = v6 + 7;
  for ( i = 0; ; ++i )
  {
    v51 = i;
    v58 = v16;
    if ( i >= v6[6] )
      break;
    if ( *v16 == 1347701825 )
    {
      HIDWORD(v43) = i;
      v18 = (char *)v6 + (unsigned int)v16[1];
      goto LABEL_12;
    }
    v16 += 2;
  }
  v18 = 0LL;
LABEL_12:
  if ( !v18 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      v15,
      0x50544C41uLL,
      (unsigned __int16 *)v6,
      v41);
    goto LABEL_53;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
                              HIDWORD(v43),
                              v6[2]);
  v14 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v20, AccessibleBytesForEntry);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v61 = v21;
    v62 = v6;
    v42 = (unsigned __int16 *)v6;
    v40 = 1347701825;
    v32 = (unsigned int)(v21 - (_DWORD)v6);
    v33 = v22;
    goto LABEL_42;
  }
  v9 = DeepCopyString((unsigned __int16 *)(v21 + 8));
  if ( v9 < 0 )
    goto LABEL_53;
  v23 = v6 + 7;
  for ( j = 0; ; ++j )
  {
    v44 = j;
    v56 = v23;
    if ( j >= v6[6] )
    {
      v25 = 0LL;
      goto LABEL_20;
    }
    if ( *v23 == 1279542354 )
      break;
LABEL_18:
    v23 += 2;
  }
  v57 = (unsigned int *)((char *)v6 + (unsigned int)v23[1]);
  v29 = _wcsicmp(a2, (const wchar_t *)v57 + ((unsigned __int64)v57[3] >> 1) + 10) == 0;
  j = v44;
  if ( !v29 )
  {
    v23 = v56;
    goto LABEL_18;
  }
  HIDWORD(v43) = v44;
  v25 = v57;
LABEL_20:
  if ( !v25 )
  {
LABEL_21:
    v26 = v6 + 7;
    for ( k = 0; ; ++k )
    {
      v45 = k;
      v59 = v26;
      if ( k >= v6[6] )
        break;
      if ( *v26 == 1112493127 )
      {
        v28 = (wchar_t *)((char *)v6 + v26[1]);
        v29 = _wcsicmp(a2, v28 + 10) == 0;
        k = v45;
        if ( v29 )
        {
          HIDWORD(v43) = v45;
          goto LABEL_27;
        }
        v26 = v55;
      }
      v26 += 2;
      v55 = v26;
    }
    v28 = 0LL;
LABEL_27:
    if ( v28 )
    {
      v30 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
              HIDWORD(v43),
              v6[2]);
      v31 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
              (ARI::DependencyMiniRepository::_GLOBALIZATION *)v28,
              v30);
      v9 = v31;
      LODWORD(v43) = v31;
      if ( v31 >= 0 )
      {
        v29 = (v28[4] & 1) == 0;
        v7 = (int)v48;
        if ( !v29 )
          v7 = 1;
        v47 = v7;
        goto LABEL_53;
      }
      v65 = v28;
      v66 = v6;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        0LL,
        (const unsigned __int16 *)(unsigned int)v31,
        *(int *)v50,
        (unsigned int)((_DWORD)v28 - (_DWORD)v6),
        0x424F4C47u,
        (unsigned __int16 *)v6,
        v43);
    }
    LOBYTE(v7) = (_BYTE)v48;
    goto LABEL_53;
  }
  v34 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
          (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
          HIDWORD(v43),
          v6[2]);
  v14 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v35, v34);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v63 = v36;
    v64 = v6;
    v42 = (unsigned __int16 *)v6;
    v40 = 1279542354;
    v32 = (unsigned int)(v36 - (_DWORD)v6);
    v33 = *(_DWORD *)v50;
    goto LABEL_42;
  }
  v9 = DeepCopyString((unsigned __int16 *)(v36 + 20));
  if ( v9 >= 0 )
    goto LABEL_21;
LABEL_53:
  if ( v9 < 0 )
  {
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(P);
    Common::GlobalHeap::Free(v54);
    ARI::Free(v10, v38);
  }
  else
  {
    *(_QWORD *)(a4 + 88) = v54;
    *(_QWORD *)(a4 + 8) = P;
    *(_QWORD *)(a4 + 56) = hObject;
    *(_QWORD *)(a4 + 64) = v6;
    *(_QWORD *)(a4 + 72) = 0LL;
    *(_BYTE *)(a4 + 80) &= ~2u;
    *(_BYTE *)(a4 + 80) |= 2 * (v7 & 1);
  }
  return (unsigned int)v9;
}
