/*
 * XREFs of ?_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z @ 0x69D01153
 * Callers:
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 *     ?_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z @ 0x69D00F38 (-_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YGJKKPBEPAUtagPROPVARIANT@@@Z @ 0x69D01406 (-_RegValueToVariant@@YGJKKPBEPAUtagPROPVARIANT@@@Z.c)
 */

unsigned int __userpurge _ReadPolicies@<eax>(
        _DWORD *a1@<edx>,
        HKEY a2@<ecx>,
        _DWORD *a3,
        unsigned int *a4,
        struct _tagEASPolicy **a5)
{
  void *v5; // edi
  unsigned int v6; // esi
  LSTATUS v7; // eax
  _DWORD *v8; // esi
  WCHAR *v9; // ebx
  HLOCAL v10; // edi
  DWORD v11; // ecx
  LSTATUS v12; // eax
  int v13; // eax
  __int16 v14; // cx
  int *v15; // ecx
  _DWORD *v16; // edi
  int v18; // [esp-Ch] [ebp-60h]
  int v19; // [esp-Ch] [ebp-60h]
  const wchar_t *v20; // [esp-8h] [ebp-5Ch]
  SIZE_T v21; // [esp-4h] [ebp-58h]
  SIZE_T v22; // [esp-4h] [ebp-58h]
  SIZE_T v23; // [esp-4h] [ebp-58h]
  const WCHAR *v24; // [esp-4h] [ebp-58h]
  const unsigned __int8 *v25; // [esp+0h] [ebp-54h]
  struct tagPROPVARIANT *v26; // [esp+4h] [ebp-50h]
  unsigned int v27[2]; // [esp+Ch] [ebp-48h] BYREF
  int v28; // [esp+14h] [ebp-40h]
  int v29; // [esp+18h] [ebp-3Ch]
  _DWORD *v30; // [esp+1Ch] [ebp-38h]
  int v31; // [esp+20h] [ebp-34h]
  DWORD Type; // [esp+24h] [ebp-30h] BYREF
  HKEY hKey; // [esp+28h] [ebp-2Ch]
  HLOCAL hMem; // [esp+2Ch] [ebp-28h]
  DWORD v35; // [esp+30h] [ebp-24h]
  int *v36; // [esp+34h] [ebp-20h]
  DWORD cbData; // [esp+38h] [ebp-1Ch] BYREF
  DWORD cchValueName; // [esp+3Ch] [ebp-18h] BYREF
  DWORD cbMaxValueLen; // [esp+40h] [ebp-14h] BYREF
  int v40; // [esp+44h] [ebp-10h]
  DWORD cValues; // [esp+48h] [ebp-Ch] BYREF
  DWORD cbMaxValueNameLen; // [esp+4Ch] [ebp-8h] BYREF
  HLOCAL v43; // [esp+50h] [ebp-4h]

  v30 = a1;
  hKey = a2;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v40 = 0;
  *a1 = 0;
  *a3 = 0;
  v5 = 0;
  if ( !a2 )
    goto LABEL_2;
  v7 = RegQueryInfoKeyW(a2, 0, 0, 0, 0, 0, 0, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0, 0);
  v6 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0xC0070000;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      496,
      L"RegQueryInfoKey",
      &pszSubIdList);
    goto LABEL_35;
  }
  if ( !cValues )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_35;
  }
  LODWORD(v21) = 24 * cValues;
  v8 = LocalAlloc(0, v21);
  v43 = v8;
  if ( !v8 )
  {
    v18 = 510;
LABEL_10:
    v6 = -1073741801;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -1073741801,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v18,
      L"LocalAlloc",
      &pszSubIdList);
    v5 = v43;
    goto LABEL_35;
  }
  ++cbMaxValueNameLen;
  LODWORD(v22) = 2 * cbMaxValueNameLen;
  v9 = (WCHAR *)LocalAlloc(0x40u, v22);
  if ( !v9 )
  {
    v18 = 519;
    goto LABEL_10;
  }
  LODWORD(v23) = cbMaxValueLen;
  v10 = LocalAlloc(0x40u, v23);
  hMem = v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -1073741801,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      527,
      L"LocalAlloc",
      &pszSubIdList);
LABEL_15:
    v5 = v43;
    goto LABEL_33;
  }
  v11 = 0;
  v35 = 0;
  if ( cValues )
  {
    v36 = v8;
    while ( 1 )
    {
      LOWORD(v27[0]) = 0;
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      v12 = RegEnumValueW(hKey, v11, v9, &cchValueName, 0, &Type, (LPBYTE)v10, &cbData);
      v6 = v12;
      if ( v12 )
        break;
      v9[cchValueName] = 0;
      v31 = __o__wtoi(v9);
      if ( v31 > 0 )
      {
        v13 = _RegValueToVariant((unsigned int)v10, (unsigned int)v27, v25, v26);
        v6 = v13;
        if ( v13 != -1073282985 )
        {
          if ( v13 )
          {
            v24 = v9;
            v20 = L"_RegValueToVariant";
            v19 = 574;
            goto LABEL_40;
          }
          if ( v31 == 5 || v31 == 8 )
          {
            LOWORD(v27[0]) = 11;
            if ( v28 )
              v14 = -1;
            else
              v14 = 0;
            LOWORD(v28) = v14;
          }
          v15 = v36;
          v16 = v36 + 2;
          *v36 = v31;
          *v16++ = v27[0];
          ++v40;
          v36 = v15 + 6;
          *v16++ = v27[1];
          *v16 = v28;
          v16[1] = v29;
          v10 = hMem;
          LOWORD(v27[0]) = 0;
        }
      }
      else
      {
        DbgPrintfW(
          (void *)1,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          -1073741811,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          560,
          L"Invalid policy id",
          v9);
      }
      v11 = v35 + 1;
      v35 = v11;
      if ( v11 >= cValues )
      {
        v8 = v43;
        goto LABEL_32;
      }
    }
    if ( v12 > 0 )
      v6 = (unsigned __int16)v12 | 0xC0070000;
    v24 = &pszSubIdList;
    v20 = L"RegEnumValue";
    v19 = 552;
LABEL_40:
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v19,
      v20,
      v24);
    goto LABEL_15;
  }
LABEL_32:
  v5 = 0;
  *v30 = v40;
  *a3 = v8;
  v6 = 0;
LABEL_33:
  LocalFree(v9);
  if ( hMem )
    LocalFree(hMem);
LABEL_35:
  _FreePolicies(v40, v5);
  return v6;
}
