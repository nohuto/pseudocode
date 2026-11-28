/*
 * XREFs of ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007C784
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DC98 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180097714 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18000F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x180073464 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x18007CA84 (-OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVC.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        bool *a4)
{
  __int64 v5; // rdx
  _BYTE *v6; // r14
  __int64 v7; // rcx
  const wchar_t *v8; // r15
  __int64 v9; // r12
  __int64 v10; // rdi
  const wchar_t *v11; // r8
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
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  _BYTE *v28; // rcx
  __int64 v30; // rdx
  _BYTE *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  _BYTE *v35; // rcx
  wchar_t *v36; // rax
  __int64 v37; // rdx
  wchar_t v38; // cx
  __int64 v39; // rdx
  int v40[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Value; // [rsp+28h] [rbp-D8h]
  bool *v42; // [rsp+30h] [rbp-D0h]
  struct StateRepository::Cache::Manager_NoThrow *v43; // [rsp+38h] [rbp-C8h]
  _BYTE *v44; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v45[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+248h] [rbp+148h]
  __int64 v47; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v42 = a4;
  Value = a2;
  v43 = a1;
  *a4 = 0;
  if ( !a2 )
  {
    v30 = 104LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v30 = 105LL;
    goto LABEL_44;
  }
  memset_0(&v44, 0, 0x208uLL);
  v5 = 0LL;
  v6 = v45;
  v7 = 256LL;
  v46 = 0LL;
  v8 = L"PackageUser\\Index\\UserAndPackage\\";
  v47 = 256LL;
  Src = v45;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageUser\\Index\\UserAndPackage\\";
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
LABEL_66:
      v39 = 108LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
        (const char *)(unsigned int)v15);
      goto LABEL_39;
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
    goto LABEL_9;
  v31 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v6 = v31;
  if ( !v31 )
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
    goto LABEL_66;
  }
  memcpy_0(v31, Src, 2 * v47);
  v35 = v44;
  v44 = v6;
  if ( v35 )
  {
    SRCache_Free(v35, v32, v33, v34);
    v6 = v44;
  }
  v5 = v46;
  v7 = v13;
  Src = v6;
  v47 = v13;
LABEL_9:
  if ( v10 )
  {
    v36 = (wchar_t *)&v6[2 * v5];
    if ( v9 )
    {
      v37 = v9;
      do
      {
        v38 = *v8;
        if ( *v8 == 94 )
        {
          *v36++ = 94;
          v38 = *v8;
        }
        *v36 = v38;
        ++v8;
        ++v36;
        --v37;
      }
      while ( v37 );
    }
    *v36 = 0;
LABEL_26:
    v46 += v9;
    v15 = 0;
  }
  else
  {
    v14 = 2147483646LL;
    v15 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 < 0 )
      goto LABEL_50;
    v16 = v7;
    v17 = v6;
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
      v18 = v7 - v16;
    else
LABEL_50:
      v18 = 0LL;
    if ( v15 >= 0 )
    {
      v19 = &v6[2 * v18];
      for ( i = v7 - v18; i; --i )
      {
        if ( !v14 )
          break;
        if ( !*v8 )
          break;
        *v19++ = *v8++;
        --v14;
      }
      v21 = v19 - 1;
      if ( i )
        v21 = v19;
      *v21 = 0;
      v15 = i == 0 ? 0x8007007A : 0;
      if ( i )
        goto LABEL_26;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
    goto LABEL_66;
  if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_59;
  }
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v44, Buffer);
  if ( v15 < 0 )
  {
LABEL_59:
    v39 = 109LL;
    goto LABEL_67;
  }
  v22 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v44, v46 + 2);
  v15 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v22);
  }
  else
  {
    v15 = 0;
    *(_DWORD *)((char *)Src + 2 * v46++) = 94;
  }
  if ( v15 < 0 )
  {
    v39 = 110LL;
    goto LABEL_67;
  }
  if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_63;
  }
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v44, Buffer);
  if ( v15 < 0 )
  {
LABEL_63:
    v39 = 111LL;
    goto LABEL_67;
  }
  *(_QWORD *)v40 = 0LL;
  v23 = StateRepository::Cache::Entity::PackageUser_NoThrow::OpenIndex(
          v43,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)v40,
          v42);
  v15 = v23;
  if ( v23 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v23);
  else
    v15 = 0;
  v27 = *(_QWORD *)v40;
  *(_QWORD *)v40 = 0LL;
  if ( v27 )
    SRCacheContext_Close(v27);
LABEL_39:
  v28 = v44;
  v44 = 0LL;
  if ( v28 )
    SRCache_Free(v28, v24, v25, v26);
  return (unsigned int)v15;
}
