/*
 * XREFs of ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180052ED0
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180097ADC (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800B4A70 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_GetRegLastEnum(__int64 a1, HKEY a2, struct _DSA **a3, WCHAR **a4)
{
  int *v6; // rax
  int v9; // eax
  unsigned int v10; // edi
  signed int v11; // ebx
  DWORD v12; // eax
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  unsigned int v15; // edx
  void *v16; // rcx
  int *v17; // rax
  int v18; // edx
  HDSA v19; // rax
  const WCHAR *i; // rsi
  PWSTR v21; // rax
  const WCHAR *v22; // rbp
  int v23; // eax
  struct _DSA *v24; // rcx
  __int64 v25; // rax
  LSTATUS v27; // eax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 64);
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  v10 = 42 * v9 + 1;
  v11 = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1LL, v10, pszFirst);
  if ( v11 >= 0 )
  {
    v12 = 2 * v10;
    v13 = (WCHAR *)pszFirst[0];
    pcbData = v12;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 == -2147024662 )
    {
      v11 = CTCoAllocPolicy::Realloc(v16, v15, v13, pcbData, (void **)pszFirst);
      if ( v11 < 0 )
      {
LABEL_19:
        CoTaskMemFree(v13);
        return (unsigned int)v11;
      }
      v13 = (WCHAR *)pszFirst[0];
      v27 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v11 = v27;
      if ( v27 > 0 )
        v11 = (unsigned __int16)v27 | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      v17 = *(int **)(a1 + 64);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      v19 = g_pfn_DSA_Create(16, v18);
      *a3 = v19;
      if ( v19 )
      {
        v11 = 0;
        for ( i = v13; *i; i += v25 + 1 )
        {
          v21 = StrStrW(i, L",");
          if ( v21 )
          {
            v22 = v21 + 1;
            if ( v21[1] )
            {
              v23 = StrToIntW(i);
              v24 = *a3;
              LODWORD(pszFirst[0]) = v23;
              pszFirst[1] = v22;
              DSA_InsertItem(v24, 0x7FFFFFFF, pszFirst);
            }
          }
          v25 = -1LL;
          do
            ++v25;
          while ( i[v25] );
        }
        *a4 = v13;
        v13 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
    }
    goto LABEL_19;
  }
  return (unsigned int)v11;
}
