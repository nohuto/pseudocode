/*
 * XREFs of ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180107394
 * Callers:
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800976C0 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x180112E5C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18000F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18000F56C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     ?OpenIndex@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x180108AD8 (-OpenIndex@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  _BYTE *v5; // rdi
  __int64 v6; // rcx
  const wchar_t *v7; // r14
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 v10; // rsi
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  _BYTE *v14; // rax
  signed int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  _BYTE *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  _WORD *v21; // rax
  __int64 v22; // rax
  _WORD *v23; // rdx
  __int64 i; // rcx
  _WORD *v25; // rax
  wchar_t *v26; // rax
  __int64 v27; // rdx
  wchar_t v28; // cx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  _BYTE *v36; // rcx
  bool v38[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+28h] [rbp-D8h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v40; // [rsp+30h] [rbp-D0h]
  _BYTE *v41; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+248h] [rbp+148h]
  __int64 v44; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v40 = a1;
  *a3 = 0LL;
  memset_0(&v41, 0, 0x208uLL);
  v5 = v42;
  v6 = 256LL;
  v43 = 0LL;
  v7 = L"PackageFamily\\Index\\PackageFamilyName\\";
  v44 = 256LL;
  v8 = 0LL;
  Src = v42;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageFamily\\Index\\PackageFamilyName\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL);
      v15 = -2147024809;
      goto LABEL_51;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v9 + v12 + 1;
  if ( v13 > 0x100 )
  {
    v14 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
    v5 = v14;
    if ( !v14 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        (const char *)(unsigned int)v15);
      goto LABEL_52;
    }
    memcpy_0(v14, Src, 2 * v44);
    v18 = v41;
    v41 = v5;
    if ( v18 )
    {
      SRCache_Free(v18, v16, v17, 0LL);
      v5 = v41;
    }
    v8 = v43;
    v6 = v13;
    Src = v5;
    v44 = v13;
  }
  if ( v10 )
  {
    v26 = (wchar_t *)&v5[2 * v8];
    if ( v9 )
    {
      v27 = v9;
      do
      {
        v28 = *v7;
        if ( *v7 == 94 )
        {
          *v26++ = 94;
          v28 = *v7;
        }
        *v26 = v28;
        ++v7;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    *v26 = 0;
  }
  else
  {
    v19 = 2147483646LL;
    v15 = 0;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 < 0 )
      goto LABEL_21;
    v20 = v6;
    v21 = v5;
    do
    {
      if ( !*v21 )
        break;
      ++v21;
      --v20;
    }
    while ( v20 );
    v15 = v20 == 0 ? 0x80070057 : 0;
    if ( v20 )
      v22 = v6 - v20;
    else
LABEL_21:
      v22 = 0LL;
    if ( v15 < 0 )
      goto LABEL_30;
    v23 = &v5[2 * v22];
    for ( i = v6 - v22; i; --i )
    {
      if ( !v19 )
        break;
      if ( !*v7 )
        break;
      *v23++ = *v7++;
      --v19;
    }
    v25 = v23 - 1;
    if ( i )
      v25 = v23;
    *v25 = 0;
    v15 = i == 0 ? 0x8007007A : 0;
    if ( !i )
    {
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v15);
      goto LABEL_38;
    }
  }
  v43 += v9;
  v15 = 0;
LABEL_38:
  if ( v15 < 0 )
    goto LABEL_51;
  v29 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, a2);
  v15 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v29);
    goto LABEL_52;
  }
  v39 = 0LL;
  v38[0] = 0;
  v33 = StateRepository::Cache::Entity::PackageFamily_NoThrow::OpenIndex(
          v40,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v39,
          v38);
  v15 = v33;
  if ( v33 < 0 )
  {
    v34 = 172LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v33);
    goto LABEL_48;
  }
  if ( v38[0] )
  {
    v33 = StateRepository::Cache::Context_NoThrow::EnumerateData(
            (StateRepository::Cache::Context_NoThrow *)&v39,
            0LL,
            a3);
    v15 = v33;
    if ( v33 < 0 )
    {
      v34 = 175LL;
      goto LABEL_46;
    }
  }
  v15 = 0;
LABEL_48:
  v35 = v39;
  v39 = 0LL;
  if ( v35 )
    SRCacheContext_Close(v35);
LABEL_52:
  v36 = v41;
  v41 = 0LL;
  if ( v36 )
    SRCache_Free(v36, v30, v31, v32);
  return (unsigned int)v15;
}
