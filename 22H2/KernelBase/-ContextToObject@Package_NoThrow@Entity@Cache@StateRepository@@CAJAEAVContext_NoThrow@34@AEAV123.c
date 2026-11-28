/*
 * XREFs of ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18000EB00
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000EA5C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x18000EE70 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x180077A40 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // edi
  __int64 v9; // r9
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v11; // rcx
  __int64 v12; // r9
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rcx
  __int64 v16; // r9
  unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rcx
  int Field_UInt64; // eax
  __int64 v20; // r9
  unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  unsigned __int16 **v26; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v27; // [rsp+28h] [rbp-18h] BYREF
  char v28; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !a3 || (a3 & 1) != 0 )
  {
    v27 = 0LL;
    v26 = (unsigned __int16 **)(a2 + 8);
    v28 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFullName", &v27);
    if ( v28 )
    {
      v17 = v27;
      v18 = *v26;
      *v26 = v27;
      if ( v18 )
        SRCache_Free(v18, v17, v26, v16);
    }
    if ( Field < 0 )
    {
      v25 = 1790LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 2) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFamily", (unsigned int *)(a2 + 16));
    if ( Field < 0 )
    {
      v25 = 1794LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 4) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageType", (unsigned int *)(a2 + 24));
    if ( Field < 0 )
    {
      v25 = 1798LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 8) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 28));
    if ( Field < 0 )
    {
      v25 = 1802LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x10) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags2", (unsigned int *)(a2 + 32));
    if ( Field < 0 )
    {
      v25 = 1806LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x20) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageOrigin", (unsigned int *)(a2 + 36));
    if ( Field < 0 )
    {
      v25 = 1810LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)(unsigned int)Field,
        (int)v26);
      return (unsigned int)Field;
    }
  }
  if ( !a3 || (a3 & 0x40) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Volume", (unsigned int *)(a2 + 40));
    if ( Field < 0 )
    {
      v25 = 1814LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x80u) != 0LL )
  {
    Field_UInt64 = SRCacheContext_GetField_UInt64(*(_QWORD *)a1, L"OSMaxVersionTested", a2 + 48);
    Field = Field_UInt64;
    if ( Field_UInt64 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)Field_UInt64,
        (int)v26);
    else
      Field = 0;
    if ( Field < 0 )
    {
      v25 = 1818LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x100) != 0 )
  {
    v27 = 0LL;
    v26 = (unsigned __int16 **)(a2 + 56);
    v28 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"InstalledLocation", &v27);
    if ( v28 )
    {
      v10 = v27;
      v11 = *v26;
      *v26 = v27;
      if ( v11 )
        SRCache_Free(v11, v10, v26, v9);
    }
    if ( Field < 0 )
    {
      v25 = 1822LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x200) != 0 )
  {
    v27 = 0LL;
    v26 = (unsigned __int16 **)(a2 + 64);
    v28 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLink", &v27);
    if ( v28 )
    {
      v13 = v27;
      v14 = *v26;
      *v26 = v27;
      if ( v14 )
        SRCache_Free(v14, v13, v26, v12);
    }
    if ( Field < 0 )
    {
      v25 = 1826LL;
      goto LABEL_62;
    }
  }
  if ( !a3 || (a3 & 0x400) != 0 )
  {
    v27 = 0LL;
    v26 = (unsigned __int16 **)(a2 + 72);
    v28 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLocation", &v27);
    if ( v28 )
    {
      v21 = v27;
      v22 = *v26;
      *v26 = v27;
      if ( v22 )
        SRCache_Free(v22, v21, v26, v20);
    }
    if ( Field < 0 )
    {
      v25 = 1830LL;
      goto LABEL_62;
    }
  }
  if ( a3 && (a3 & 0x800) == 0
    || (v23 = StateRepository::Cache::Context_NoThrow::GetField(
                a1,
                L"TargetDeviceFamilyName",
                (unsigned int *)(a2 + 80)),
        v24 = v23,
        v23 >= 0) )
  {
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v23,
      (int)v26);
    return v24;
  }
}
