/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180034340
 * Callers:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000CB58 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DC98 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000FF70 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180039A4C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x1800699F0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180074C90 (PackageIdFromFullName.c)
 *     VerifyPackageFullName @ 0x18007E650 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007EA40 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     SetExtensionProperty @ 0x180084540 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x180084720 (AddExtensionProgId.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800851D0 (RemoveExtensionProgIds.c)
 *     AddPackageToFamilyXref @ 0x180086310 (AddPackageToFamilyXref.c)
 *     RemovePackageFromFamilyXref @ 0x180086F10 (RemovePackageFromFamilyXref.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180096F1C (PackageVersionAndArchitectureFromPackageFullName.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x180107E10 (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010A590 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18010AD60 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x18010B710 (GetExtensionProperty2.c)
 *     GetPackagePathOnVolume @ 0x18010D070 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x180113010 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z @ 0x180113658 (-GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z.c)
 *     ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x180114044 (-MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuff.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180034000 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180034A90 (CompareStringOrdinalCounted.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180068AF0 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
{
  WCHAR *v4; // r14
  __int64 v5; // rbp
  WCHAR *v6; // rbx
  WCHAR v7; // cx
  unsigned __int64 i; // rdi
  __int64 v9; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rsi
  const WCHAR *v15; // rdi
  WCHAR v16; // ax
  _WORD *v17; // rbx
  unsigned int v18; // edi
  WCHAR v19; // cx
  WCHAR v20; // ax
  __int16 v21; // ax
  _WORD *v22; // rbx
  const unsigned __int16 *v23; // r12
  __int16 v24; // cx
  __int16 v25; // ax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rbx
  unsigned int v28; // r15d
  WCHAR *v29; // r13
  unsigned __int64 k; // rbx
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  int v34; // eax
  unsigned __int64 v35; // rbx
  int v36; // eax
  unsigned int *v37; // r15
  unsigned int v38; // ebp
  _DWORD *v39; // rsi
  WCHAR *v40; // rbx
  WCHAR m; // ax
  char *v42; // r14
  wchar_t *v43; // rbx
  unsigned int v44; // ecx
  char *v45; // rdx
  int v46; // r8d
  unsigned int v47; // ecx
  __int64 v48; // rdx
  bool v49; // zf
  char *v50; // r8
  char *v51; // rdx
  int v52; // r9d
  unsigned int v53; // ecx
  __int64 v54; // rdx
  unsigned int *v55; // r9
  unsigned int *v56; // rdx
  int v57; // r8d
  unsigned int v58; // ecx
  __int64 v59; // rdx
  char *v60; // r10
  char *v61; // rdx
  int v62; // r8d
  wchar_t *v63; // rdi
  __int64 result; // rax
  wchar_t *v65; // r9
  wchar_t n; // ax
  unsigned __int16 *v67; // r9
  unsigned __int16 *v68; // rbx
  unsigned int v69; // r11d
  unsigned __int16 v70; // r10
  const char *v71; // rdx
  char v72; // al
  unsigned __int64 v73; // rcx
  __int64 v74; // rdx
  WCHAR v75; // ax
  unsigned __int64 v76; // [rsp+80h] [rbp+8h] BYREF
  int v77; // [rsp+88h] [rbp+10h]
  unsigned int *v78; // [rsp+90h] [rbp+18h]
  _DWORD *v79; // [rsp+98h] [rbp+20h]

  v79 = a4;
  v78 = a3;
  v77 = a2;
  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = 0LL;
  v6 = lpString1;
  if ( *lpString1 != 95 )
  {
    v7 = *lpString1;
    while ( v7 && (unsigned int)v5 < 0x32 )
    {
      if ( (unsigned __int16)(v7 - 97) > 0x19u
        && (unsigned __int16)(v7 - 65) > 0x19u
        && (unsigned __int16)(v7 - 45) > 1u
        && (unsigned __int16)(v7 - 48) > 9u )
      {
        return 87LL;
      }
      v7 = v6[1];
      ++v6;
      v5 = (unsigned int)(v5 + 1);
      if ( v7 == 95 )
        goto LABEL_11;
    }
    if ( v7 != 95 )
      return 87LL;
  }
LABEL_11:
  if ( (unsigned int)(v5 - 3) > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(unsigned int *)((char *)&unk_1801934F0 + i * 8);
    if ( (unsigned int)v5 == v9 && CompareStringOrdinal(v4, v5, (&off_1801934F8)[i], v9, 1) == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v11 = *(unsigned int *)((char *)&unk_180193670 + j * 8);
    v12 = (&off_180193678)[j];
    if ( (unsigned int)v5 < v11 )
      continue;
    if ( !v12 )
    {
LABEL_129:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v11 != -1 )
        goto LABEL_129;
      v13 = CompareStringOrdinalNullTerminated(v4, v12, 1);
    }
    else
    {
      v13 = CompareStringOrdinalCounted(v4, v11, v12, v11, 1);
    }
    if ( v13 == 2 )
      return 87LL;
  }
  if ( (_DWORD)v5 && v4[v5 - 1] == 46 )
    return 87LL;
  if ( (unsigned int)v5 >= 5uLL )
  {
    v14 = 0LL;
    v15 = v4;
    do
    {
      if ( v15 )
      {
        if ( CompareStringOrdinalCounted(v15, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v14;
      ++v15;
    }
    while ( v14 <= (unsigned __int64)(unsigned int)v5 - 5 );
  }
  v16 = v6[1];
  v17 = v6 + 1;
  v18 = 0;
  if ( v16 != 95 )
  {
    v19 = v16;
    do
    {
      v20 = v19;
      if ( !v19 )
        break;
      if ( v18 >= 0x17 )
        break;
      v20 = v17[1];
      ++v17;
      ++v18;
      v19 = v20;
    }
    while ( v20 != 95 );
    if ( v20 != 95 )
      return 87LL;
  }
  if ( v18 > 0x17 )
    return 87LL;
  v21 = v17[1];
  v22 = v17 + 1;
  v23 = 0LL;
  if ( v21 != 95 )
  {
    v24 = v21;
    do
    {
      v25 = v24;
      if ( !v24 )
        break;
      if ( (unsigned __int64)v23 >= 7 )
        break;
      v25 = v22[1];
      ++v22;
      v23 = (const unsigned __int16 *)((char *)v23 + 1);
      v24 = v25;
    }
    while ( v25 != 95 );
    if ( v25 != 95 )
      return 87LL;
  }
  if ( (unsigned __int64)v23 > 7 )
    return 87LL;
  v26 = v22[1];
  v27 = v22 + 1;
  v28 = 0;
  LOBYTE(v77) = 0;
  v29 = v27;
  if ( v26 == 126 )
  {
    v75 = v27[1];
    v28 = 1;
    LOBYTE(v77) = 1;
LABEL_115:
    if ( v75 != 95 )
      return 87LL;
    goto LABEL_45;
  }
  if ( v26 != 95 )
  {
    v73 = v26;
    v74 = 0x3FFFFFF01FFBLL;
    do
    {
      v75 = v73;
      if ( !(_WORD)v73 || v28 >= 0x1E )
        goto LABEL_115;
      if ( (unsigned __int16)(v73 - 97) > 0x19u )
      {
        LOWORD(v73) = v73 - 45;
        if ( (unsigned __int16)v73 > 0x2Du || !_bittest64(&v74, v73) )
          return 87LL;
      }
      v73 = v27[1];
      ++v27;
      ++v28;
    }
    while ( (_WORD)v73 != 95 );
  }
LABEL_45:
  if ( v28 > 0x1E )
    return 87LL;
  if ( !v28 )
    goto LABEL_63;
  for ( k = 0LL; k < 48; k += 2LL )
  {
    v31 = *(unsigned int *)((char *)&unk_1801934F0 + k * 8);
    if ( v28 == v31 && CompareStringOrdinal(v29, v28, (&off_1801934F8)[k], v31, 1) == 2 )
      return 87LL;
  }
  v32 = 0LL;
  while ( 2 )
  {
    v33 = *(unsigned int *)((char *)&unk_180193670 + v32 * 8);
    if ( v28 < v33 )
      goto LABEL_56;
    if ( !(&off_180193678)[v32] )
    {
LABEL_133:
      SetLastError_0(0x57u);
      goto LABEL_56;
    }
    if ( (v33 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v33 == -1 )
      {
        v34 = CompareStringOrdinalNullTerminated(v29, (&off_180193678)[v32], 1);
        goto LABEL_55;
      }
      goto LABEL_133;
    }
    v34 = CompareStringOrdinalCounted(v29, v33, (&off_180193678)[v32], v33, 1);
LABEL_55:
    if ( v34 == 2 )
      return 87LL;
LABEL_56:
    v32 += 2LL;
    if ( v32 < 46 )
      continue;
    break;
  }
  if ( v29[v28 - 1] == 46 )
    return 87LL;
  if ( v28 >= 5uLL )
  {
    v35 = 0LL;
    do
    {
      if ( v29 )
      {
        if ( CompareStringOrdinalCounted(v29, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v35;
      ++v29;
    }
    while ( v35 <= (unsigned __int64)v28 - 5 );
  }
LABEL_63:
  v36 = v28 + v5;
  v37 = v78;
  v38 = 2 * v36 + 80;
  if ( *v78 < v38 )
  {
    *v78 = v38;
    return 122LL;
  }
  else
  {
    v39 = v79;
    v40 = (WCHAR *)(v79 + 12);
    *v79 = 0;
    *((_QWORD *)v39 + 2) = v40;
    for ( m = *v4; *v4 != 95; m = *v4 )
    {
      ++v4;
      *v40++ = m;
    }
    v42 = (char *)(v4 + 1);
    *v40 = 0;
    v43 = v40 + 1;
    v44 = 0;
    v45 = v42;
    if ( *(_WORD *)v42 != 46 )
    {
      while ( (__int64)((v45 - v42) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v46 = *(unsigned __int16 *)v45;
        if ( (unsigned __int16)(v46 - 48) > 9u )
          break;
        v45 += 2;
        v44 = v46 + 2 * (5 * v44 - 24);
        if ( *(_WORD *)v45 == 46 )
        {
          if ( v44 > 0xFFFF )
            return 87LL;
          goto LABEL_71;
        }
      }
      return 87LL;
    }
LABEL_71:
    *((_WORD *)v39 + 7) = v44;
    v47 = 0;
    v48 = (unsigned int)((v45 - v42) >> 1) + 1;
    v49 = *(_WORD *)&v42[2 * v48] == 46;
    v50 = &v42[2 * v48];
    v51 = v50;
    if ( !v49 )
    {
      while ( (__int64)((v51 - v50) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v52 = *(unsigned __int16 *)v51;
        if ( (unsigned __int16)(v52 - 48) > 9u )
          break;
        v51 += 2;
        v47 = v52 + 2 * (5 * v47 - 24);
        if ( *(_WORD *)v51 == 46 )
        {
          if ( v47 > 0xFFFF )
            return 87LL;
          goto LABEL_76;
        }
      }
      return 87LL;
    }
LABEL_76:
    *((_WORD *)v39 + 6) = v47;
    v53 = 0;
    v54 = (unsigned int)((v51 - v50) >> 1) + 1;
    v49 = *(_WORD *)&v50[2 * v54] == 46;
    v55 = (unsigned int *)&v50[2 * v54];
    v56 = v55;
    if ( !v49 )
    {
      while ( (__int64)(((char *)v56 - (char *)v55) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v57 = *(unsigned __int16 *)v56;
        if ( (unsigned __int16)(v57 - 48) > 9u )
          break;
        v56 = (unsigned int *)((char *)v56 + 2);
        v53 = v57 + 2 * (5 * v53 - 24);
        if ( *(_WORD *)v56 == 46 )
        {
          if ( v53 > 0xFFFF )
            return 87LL;
          goto LABEL_81;
        }
      }
      return 87LL;
    }
LABEL_81:
    *((_WORD *)v39 + 5) = v53;
    v58 = 0;
    v59 = (unsigned int)(((char *)v56 - (char *)v55) >> 1) + 1;
    v49 = *((_WORD *)v55 + v59) == 95;
    v60 = (char *)v55 + 2 * v59;
    v61 = v60;
    if ( !v49 )
    {
      while ( (__int64)((v61 - v60) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v62 = *(unsigned __int16 *)v61;
        if ( (unsigned __int16)(v62 - 48) > 9u )
          break;
        v61 += 2;
        v58 = v62 + 2 * (5 * v58 - 24);
        if ( *(_WORD *)v61 == 95 )
        {
          if ( v58 > 0xFFFF )
            return 87LL;
          goto LABEL_86;
        }
      }
      return 87LL;
    }
LABEL_86:
    *((_WORD *)v39 + 4) = v58;
    LODWORD(v76) = 0xFFFF;
    v63 = (wchar_t *)&v42[2 * v18 + 2];
    result = Common::ProcessorArchitectureParseString(v63, v23, (unsigned __int64)&v76, v55);
    if ( !(_DWORD)result )
    {
      if ( (_BYTE)v77 && (_DWORD)v76 != 11 )
        return 87LL;
      v39[1] = v76;
      v65 = &v63[(_QWORD)v23 + 1];
      *((_QWORD *)v39 + 4) = v43;
      for ( n = *v65; *v65 != 95; n = *v65 )
      {
        ++v65;
        *v43++ = n;
      }
      *v43 = 0;
      v67 = v65 + 1;
      v68 = v43 + 1;
      *((_QWORD *)v39 + 3) = 0LL;
      *((_QWORD *)v39 + 5) = v68;
      v69 = 0;
      v70 = *v67;
      if ( !*v67 )
        return 87LL;
      while ( v69 < 0xD )
      {
        v71 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v72 = 49;
        while ( v70 != v72 )
        {
          v72 = *++v71;
          if ( !v72 )
            return 87LL;
        }
        ++v67;
        *v68++ = v70;
        ++v69;
        v70 = *v67;
        if ( !*v67 )
          goto LABEL_97;
      }
      if ( *v67 )
        return 87LL;
LABEL_97:
      if ( v69 != 13 )
        return 87LL;
      *v68 = 0;
      result = 0LL;
      *v37 = v38;
    }
  }
  return result;
}
