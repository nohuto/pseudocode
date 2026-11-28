/*
 * XREFs of ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x69AF0B86
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z @ 0x69AF0D69 (-HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z.c)
 *     ?IsLangIdCJK@@YG_NG@Z @ 0x69AF104E (-IsLangIdCJK@@YG_NG@Z.c)
 *     ?IsLocaleCJK@@YG_NK@Z @ 0x69AF1066 (-IsLocaleCJK@@YG_NK@Z.c)
 */

int __thiscall CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
        PMAPPING_SERVICE_INFO *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        enum AMBIGUOUS_CJK_TEXT *a5,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a6)
{
  int v6; // ebx
  unsigned __int16 *v7; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char v11; // dl
  char v12; // dl
  unsigned int v13; // eax
  int HasSpecialScript; // eax
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v20; // [esp+0h] [ebp-20h]
  unsigned __int16 v21; // [esp+0h] [ebp-20h]
  unsigned __int16 v22; // [esp+0h] [ebp-20h]
  unsigned __int16 v23; // [esp+0h] [ebp-20h]
  unsigned int v24; // [esp+Ch] [ebp-14h] BYREF
  PMAPPING_SERVICE_INFO *prgServices; // [esp+10h] [ebp-10h]
  unsigned int v26; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v27; // [esp+18h] [ebp-8h] BYREF
  char v28; // [esp+1Eh] [ebp-2h]
  char v29; // [esp+1Fh] [ebp-1h]

  v6 = 0;
  prgServices = this;
  v28 = 1;
  *a4 = a3;
  *(_DWORD *)a5 = 0;
  *(_DWORD *)a6 = 0;
  if ( a2 )
  {
    v7 = a2;
    v26 = (unsigned int)(a2 + 1);
    while ( *v7++ )
      ;
    v9 = (int)((int)v7 - v26) >> 1;
  }
  else
  {
    v9 = 0;
  }
  v10 = 0;
  v27 = (unsigned int)a2;
  v11 = v28;
  v26 = 0;
  do
  {
    if ( v10 >= v9 )
      break;
    v12 = 0;
    v29 = 0;
    v13 = 0;
    do
    {
      if ( v13 >= 20 )
        break;
      if ( (unsigned __int16)word_698834A4[v13] > *(_WORD *)v27 || *(_WORD *)v27 > (unsigned __int16)word_698834A6[v13] )
      {
        v12 = v29;
      }
      else
      {
        v12 = 1;
        v29 = 1;
      }
      v13 += 2;
    }
    while ( !v12 );
    v27 += 2;
    v11 = v12 == 0 ? 0 : v28;
    v10 = v26 + 1;
    v28 = v11;
    ++v26;
  }
  while ( v11 );
  if ( !v11 )
  {
    v26 = 0;
    v27 = 0;
    HasSpecialScript = CScriptAutoDetection::HasSpecialScript(
                         prgServices,
                         a2,
                         (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v24,
                         &v26,
                         &v27);
    v6 = HasSpecialScript;
    if ( HasSpecialScript < 0 )
      return HasSpecialScript != -2147023611 ? HasSpecialScript : 0;
    v15 = v24;
    *(_DWORD *)a6 = v24;
    v16 = v26;
    if ( v26 )
      *a4 = v26;
    if ( (v15 & 1) != 0 )
    {
      *a4 = 1041;
LABEL_24:
      *(_DWORD *)a5 = (v15 >> 2) & 1;
      return v6;
    }
    if ( (v15 & 2) != 0 )
    {
      *a4 = 1042;
      goto LABEL_24;
    }
    if ( v16 || !v27 )
    {
      if ( (v15 & 4) != 0 )
      {
        if ( IsLocaleCJK(v20) )
        {
          *a4 = v17;
        }
        else
        {
          GetUserDefaultLangID();
          if ( !IsLangIdCJK(v21) )
          {
            GetUserDefaultUILanguage();
            if ( !IsLangIdCJK(v22) )
            {
              GetSystemDefaultLangID();
              if ( !IsLangIdCJK(v23) )
              {
                *a4 = 1041;
                *(_DWORD *)a5 = 3;
                return v6;
              }
            }
          }
          *a4 = v18;
        }
        *(_DWORD *)a5 = 2;
      }
    }
    else
    {
      *a4 = v27;
    }
  }
  return v6;
}
