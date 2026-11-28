/*
 * XREFs of ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180097714
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18000C280 (FindPackagesByPackageFamily.c)
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180036C74 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007C784 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CB4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x180107460 (--1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18010748C (--1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180107660 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801076AC (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180107854 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180107C2C (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180109340 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall ReservedForLocalUse::_FindPackagesByPackageFamilyFromSR(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // r15d
  int v10; // r14d
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  char v20; // r13
  unsigned int v21; // edi
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // r14
  char *v29; // rbx
  unsigned __int16 *v30; // rdx
  unsigned int v31; // eax
  unsigned int v32; // eax
  bool v34[4]; // [rsp+30h] [rbp-D0h] BYREF
  int i; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  __int64 *v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  char v44; // [rsp+78h] [rbp-88h]
  unsigned int *v45; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v46; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v47[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  __int64 v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  __int128 v54; // [rsp+D0h] [rbp-30h]
  int v55; // [rsp+E0h] [rbp-20h]
  __int64 v56[12]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v8 = 0;
  v46 = a7;
  v38 = a4;
  v10 = (int)a2;
  v45 = a6;
  if ( lpString1 && (_DWORD)a2 && a3 && (!*a3 || a4) && (!a4 || a6) && a5 && (!*(_DWORD *)a5 || a6) )
  {
    v36 = 0LL;
    v42 = &v36;
    v43 = 0LL;
    v44 = 1;
    v11 = SRCacheManager_Open(0LL, &v43);
    if ( v44 )
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v42, v43);
    if ( v11 >= 0 )
      v11 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
        (const char *)(unsigned int)v11);
    if ( v11 < 0 )
    {
      v12 = 452LL;
LABEL_28:
      v15 = (unsigned int)v11;
      goto LABEL_29;
    }
    v37 = 0LL;
    v13 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
            (struct StateRepository::Cache::Manager_NoThrow *)&v36,
            lpString1,
            &v37);
    v11 = v13;
    if ( v13 < 0 )
    {
      v15 = (unsigned int)v13;
      v12 = 455LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v15);
      goto LABEL_67;
    }
    if ( !v37 )
    {
      i = 0;
      if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
                           lpString1,
                           v14,
                           (unsigned int *)&i) != 87 )
      {
        *a3 = 0;
        v11 = 0;
        *(_DWORD *)a5 = 0;
LABEL_67:
        StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow((StateRepository::Cache::Manager_NoThrow *)&v36);
        return (unsigned int)v11;
      }
      v11 = -2147024809;
      v12 = 461LL;
      goto LABEL_28;
    }
    memset_0(v56, 0, 0x4CuLL);
    v56[10] = 0LL;
    v34[0] = 0;
    v18 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(&v36, v16, v17, v56, v34);
    v11 = v18;
    if ( v18 < 0 )
    {
      v15 = (unsigned int)v18;
      v12 = 471LL;
      goto LABEL_29;
    }
    if ( !v34[0] )
    {
      v11 = -2147023728;
      v12 = 472LL;
      goto LABEL_28;
    }
    v39 = 0LL;
    v40 = 0;
    v41 = 0LL;
    v19 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
            (struct StateRepository::Cache::Manager_NoThrow *)&v36,
            v37,
            (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v39);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DB,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v19);
LABEL_66:
      StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::~PackageIndexIterator_NoThrow((StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v39);
      goto LABEL_67;
    }
    v48 = 0LL;
    *(_OWORD *)v47 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0;
    if ( !v38 || (v20 = 1, !a6) )
      v20 = 0;
    v21 = 0;
    v22 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v39, 5LL, v47, v34);
    v25 = 0LL;
    v11 = v22;
    if ( v22 >= 0 )
    {
      if ( !v34[0] )
      {
LABEL_62:
        *a3 = v8;
        v32 = *(_DWORD *)a5;
        *(_DWORD *)a5 = v21;
        if ( v21 <= v32 )
          v11 = 0;
        else
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x213,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                  (const char *)0x7A);
        goto LABEL_65;
      }
      v27 = ((unsigned __int8)v10 >> 4) | 0x20;
      if ( (v10 & 0x20000) == 0 )
        v27 = (unsigned __int8)v10 >> 4;
      for ( i = v27; ; v27 = i )
      {
        if ( (v27 & (unsigned int)v49) != 0 )
        {
          v34[1] = 0;
          v22 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v36,
                  v56[0],
                  (unsigned __int64)v47[0],
                  &v34[1]);
          v11 = v22;
          if ( v22 < 0 )
          {
            v26 = 492LL;
            goto LABEL_61;
          }
          if ( v34[1] )
          {
            v28 = -1LL;
            do
              ++v28;
            while ( v47[1][v28] );
            if ( v20 )
            {
              if ( v8 >= *a3 || (unsigned int)v28 + v21 + 1 > *(_DWORD *)a5 )
              {
                v20 = 0;
              }
              else
              {
                v29 = (char *)v45 + 2 * v21;
                RtlStringCchCopyW(v29, *(_DWORD *)a5 - v21, (char *)v47[1]);
                v30 = v46;
                *(_QWORD *)&v38[2 * v8] = v29;
                if ( v30 )
                {
                  if ( (_DWORD)v49 == 32 )
                    v31 = 8;
                  else
                    v31 = (unsigned int)v49 >> 1;
                  *(_DWORD *)&v30[2 * v8] = v31;
                }
              }
            }
            v21 += v28 + 1;
            ++v8;
          }
        }
        ++v40;
        v22 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v39, 5LL, v47, v34);
        v25 = 0LL;
        v11 = v22;
        if ( v22 < 0 )
          break;
        if ( !v34[0] )
          goto LABEL_62;
      }
      v26 = 523LL;
    }
    else
    {
      v26 = 485LL;
    }
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v22);
LABEL_65:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
      (StateRepository::Cache::Entity::Package_NoThrow *)v47,
      v25,
      v23,
      v24);
    goto LABEL_66;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1C0,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
           (const char *)0x57);
}
