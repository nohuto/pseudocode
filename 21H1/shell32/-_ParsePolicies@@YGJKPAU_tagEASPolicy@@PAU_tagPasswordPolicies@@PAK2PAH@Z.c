/*
 * XREFs of ?_ParsePolicies@@YGJKPAU_tagEASPolicy@@PAU_tagPasswordPolicies@@PAK2PAH@Z @ 0x69D00FEF
 * Callers:
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 */

int __userpurge _ParsePolicies@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        _DWORD *a3,
        struct _tagEASPolicy *a4,
        struct _tagPasswordPolicies *a5,
        unsigned int *a6,
        unsigned int *a7,
        int *a8)
{
  int v8; // esi
  unsigned int v9; // ebx
  __int16 *v10; // edx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  struct _tagEASPolicy *v14; // eax

  v8 = 0;
  *(_DWORD *)a4 = 0;
  v9 = 0;
  *(_DWORD *)a5 = 0;
  a3[4] = 0;
  *a3 = 0;
  a3[2] = 0;
  a3[3] = 0;
  a3[1] = 0;
  *a6 = 0;
  if ( a2 )
  {
    v10 = (__int16 *)(a1 + 16);
    do
    {
      v11 = (unsigned __int16)*(v10 - 4);
      if ( (unsigned __int16)v11 >= 2u )
      {
        if ( v11 == 19 )
        {
          v12 = *(_DWORD *)v10;
          v13 = *((_DWORD *)v10 - 4);
        }
        else
        {
          if ( v11 != 11 )
          {
            v8 = -1073741637;
            DbgPrintfW(
              (void *)1,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              -1073741637,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              728,
              L"Invalid Policy Type",
              &pszSubIdList);
            return v8;
          }
          v13 = *((_DWORD *)v10 - 4);
          if ( v13 != 5 && v13 != 8 )
          {
            v8 = -1073741811;
            DbgPrintfW(
              (void *)1,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              -1073741811,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              720,
              L"Invalid policy value",
              &pszSubIdList);
            return v8;
          }
          v12 = *v10;
        }
        if ( v13 >= 9 )
        {
          v8 = -1073741811;
          DbgPrintfW(
            (void *)1,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            -1073741811,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            734,
            L"Invalid policy value:For new policies update nALL_POLICIES",
            &pszSubIdList);
          return v8;
        }
        switch ( v13 )
        {
          case 1u:
            *a3 = v12;
            break;
          case 2u:
            a3[1] = v12;
            break;
          case 3u:
            a3[2] = v12;
            break;
          case 4u:
            a3[3] = v12;
            break;
          case 5u:
            a3[4] = v12 != 0;
            break;
          case 6u:
            v14 = a4;
            goto LABEL_18;
          case 7u:
            v14 = a5;
LABEL_18:
            *(_DWORD *)v14 = v12;
            break;
          case 8u:
            *a6 = v12 != 0;
            break;
          default:
            break;
        }
      }
      ++v9;
      v10 += 12;
    }
    while ( v9 < a2 );
  }
  return v8;
}
