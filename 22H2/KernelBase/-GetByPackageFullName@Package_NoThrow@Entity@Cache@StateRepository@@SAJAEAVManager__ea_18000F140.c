/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18000F140
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DB2C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DC98 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18000F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18000F56C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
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
  __int64 v14; // r8
  signed int v15; // ebx
  __int64 v16; // rdx
  _WORD *v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  bool v24; // di
  int *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  _BYTE *v31; // rcx
  _BYTE *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  _BYTE *v36; // rcx
  wchar_t *v37; // rax
  __int64 v38; // rdx
  wchar_t v39; // cx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  int v44[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v45; // [rsp+28h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D0h] BYREF
  char v47; // [rsp+38h] [rbp-C8h]
  __int64 *v48; // [rsp+40h] [rbp-C0h]
  _BYTE *v49; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v50[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+258h] [rbp+158h]
  __int64 v52; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v48 = a3;
  *a3 = 0LL;
  memset_0(&v49, 0, 0x208uLL);
  v5 = v50;
  v6 = 256LL;
  v51 = 0LL;
  v7 = L"Package\\Index\\PackageFullName\\";
  v52 = 256LL;
  v8 = 0LL;
  Src = v50;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"Package\\Index\\PackageFullName\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v44[0]);
      v15 = -2147024809;
LABEL_63:
      v40 = (unsigned int)v15;
      v41 = 869LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v40,
        v44[0]);
      goto LABEL_40;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v9 + v12 + 1;
  if ( v13 <= 0x100 )
    goto LABEL_7;
  v33 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v5 = v33;
  if ( !v33 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v44[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v44[0]);
    goto LABEL_63;
  }
  memcpy_0(v33, Src, 2 * v52);
  v36 = v49;
  v49 = v5;
  if ( v36 )
  {
    SRCache_Free(v36, v34, v35, 0LL);
    v5 = v49;
  }
  v8 = v51;
  v6 = v13;
  Src = v5;
  v52 = v13;
LABEL_7:
  if ( v10 )
  {
    v37 = (wchar_t *)&v5[2 * v8];
    if ( v9 )
    {
      v38 = v9;
      do
      {
        v39 = *v7;
        if ( *v7 == 94 )
        {
          *v37++ = 94;
          v39 = *v7;
        }
        *v37 = v39;
        ++v7;
        ++v37;
        --v38;
      }
      while ( v38 );
    }
    *v37 = 0;
LABEL_24:
    v51 += v9;
    v15 = 0;
  }
  else
  {
    v14 = 2147483646LL;
    v15 = 0;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 < 0 )
      goto LABEL_48;
    v16 = v6;
    v17 = v5;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v15 = v16 == 0 ? 0x80070057 : 0;
    if ( v16 )
      v18 = v6 - v16;
    else
LABEL_48:
      v18 = 0LL;
    if ( v15 >= 0 )
    {
      v19 = &v5[2 * v18];
      for ( i = v6 - v18; i; --i )
      {
        if ( !v14 )
          break;
        if ( !*v7 )
          break;
        *v19++ = *v7++;
        --v14;
      }
      v21 = v19 - 1;
      if ( i )
        v21 = v19;
      *v21 = 0;
      v15 = i == 0 ? 0x8007007A : 0;
      if ( i )
        goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v15,
      v44[0]);
  }
  if ( v15 < 0 )
    goto LABEL_63;
  v22 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v49, a2);
  v15 = v22;
  if ( v22 < 0 )
  {
    v40 = (unsigned int)v22;
    v41 = 870LL;
    goto LABEL_64;
  }
  v23 = *(_QWORD *)a1;
  v45 = v44;
  *(_QWORD *)v44 = 0LL;
  v24 = 0;
  v46 = 0LL;
  v47 = 1;
  v15 = SRCacheContext_Open(v23, Src, 0LL, &v46);
  if ( v47 )
  {
    v25 = v45;
    v28 = *(_QWORD *)v45;
    *(_QWORD *)v45 = v46;
    if ( v28 )
      SRCacheContext_Close(v28);
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v15,
      v44[0]);
  }
  else
  {
    v15 = 0;
    v24 = *(_QWORD *)v44 != 0LL;
  }
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v15,
      v44[0]);
  else
    v15 = 0;
  if ( v15 < 0 )
  {
    v42 = (unsigned int)v15;
    v43 = 874LL;
  }
  else
  {
    if ( !v24
      || (v29 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)v44,
                  0,
                  v48),
          v15 = v29,
          v29 >= 0) )
    {
      v15 = 0;
      goto LABEL_38;
    }
    v42 = (unsigned int)v29;
    v43 = 877LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)v42,
    v44[0]);
LABEL_38:
  v30 = *(_QWORD *)v44;
  *(_QWORD *)v44 = 0LL;
  if ( v30 )
    SRCacheContext_Close(v30);
LABEL_40:
  v31 = v49;
  v49 = 0LL;
  if ( v31 )
    SRCache_Free(v31, v25, v26, v27);
  return (unsigned int)v15;
}
