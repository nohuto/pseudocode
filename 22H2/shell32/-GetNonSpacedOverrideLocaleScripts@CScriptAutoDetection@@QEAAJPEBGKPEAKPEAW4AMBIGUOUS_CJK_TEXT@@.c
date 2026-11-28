/*
 * XREFs of ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x1802EE62C
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802EDBE8 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x1802EE870 (-HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z.c)
 *     ?IsLangIdCJK@@YA_NG@Z @ 0x1802EEC6C (-IsLangIdCJK@@YA_NG@Z.c)
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x1802EEC8C (-IsLocaleCJK@@YA_NK@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
        CScriptAutoDetection *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        enum AMBIGUOUS_CJK_TEXT *a5,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a6)
{
  enum AMBIGUOUS_CJK_TEXT *v6; // rdi
  enum SPECIAL_SCRIPTS_FOUND_FLAGS *v7; // r12
  unsigned int HasSpecialScript; // esi
  char v13; // r15
  unsigned __int64 v14; // rcx
  const unsigned __int16 *v15; // r14
  unsigned __int64 v16; // r9
  char v17; // al
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // r8d
  enum AMBIGUOUS_CJK_TEXT *v20; // rdi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  LANGID UserDefaultLangID; // ax
  unsigned int v24; // edx
  LANGID UserDefaultUILanguage; // ax
  LANGID SystemDefaultLangID; // ax
  unsigned int v28; // [rsp+70h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a6;
  *a4 = a3;
  *(_DWORD *)v6 = 0;
  HasSpecialScript = 0;
  *(_DWORD *)v7 = 0;
  v13 = 1;
  if ( a2 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v15 = a2;
  v16 = 0LL;
  do
  {
    if ( v16 >= v14 )
      break;
    v17 = 0;
    v18 = (const unsigned __int16 *)&unk_1806598C2;
    v19 = 0;
    do
    {
      if ( v19 >= 0xA )
        break;
      if ( *(v18 - 1) <= *v15 && *v15 <= *v18 )
        v17 = 1;
      ++v19;
      v18 += 2;
    }
    while ( !v17 );
    ++v16;
    ++v15;
    v13 &= -(v17 != 0);
  }
  while ( v13 );
  v20 = a5;
  if ( !v13 )
  {
    v28 = 0;
    LODWORD(a5) = 0;
    HasSpecialScript = CScriptAutoDetection::HasSpecialScript(
                         this,
                         a2,
                         (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&a6,
                         &v28,
                         (unsigned int *)&a5);
    if ( (HasSpecialScript & 0x80000000) != 0 )
    {
      if ( HasSpecialScript == -2147023611 )
        return 0;
    }
    else
    {
      v21 = v28;
      v22 = (unsigned int)a6;
      *(_DWORD *)v7 = (_DWORD)a6;
      if ( v21 )
        *a4 = v21;
      if ( (v22 & 1) != 0 )
      {
        *a4 = 1041;
LABEL_23:
        *(_DWORD *)v20 = (v22 >> 2) & 1;
        return HasSpecialScript;
      }
      if ( (v22 & 2) != 0 )
      {
        *a4 = 1042;
        goto LABEL_23;
      }
      if ( v21 || !(_DWORD)a5 )
      {
        if ( (v22 & 4) != 0 )
        {
          if ( IsLocaleCJK(a3) )
          {
            *a4 = a3;
          }
          else
          {
            UserDefaultLangID = GetUserDefaultLangID();
            if ( !IsLangIdCJK(UserDefaultLangID) )
            {
              UserDefaultUILanguage = GetUserDefaultUILanguage();
              if ( !IsLangIdCJK(UserDefaultUILanguage) )
              {
                SystemDefaultLangID = GetSystemDefaultLangID();
                if ( !IsLangIdCJK(SystemDefaultLangID) )
                {
                  *a4 = 1041;
                  *(_DWORD *)v20 = 3;
                  return HasSpecialScript;
                }
              }
            }
            *a4 = v24;
          }
          *(_DWORD *)v20 = 2;
        }
      }
      else
      {
        *a4 = (unsigned int)a5;
      }
    }
  }
  return HasSpecialScript;
}
