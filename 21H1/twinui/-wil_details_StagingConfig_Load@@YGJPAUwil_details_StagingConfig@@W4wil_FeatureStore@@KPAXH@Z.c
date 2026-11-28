/*
 * XREFs of ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x1011F807
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x1012B86E (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B8FE (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x100D0A90 (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

unsigned int __fastcall wil_details_StagingConfig_Load(char *a1, int a2, int a3, void *a4, int a5)
{
  _WORD *v5; // ebx
  char *v6; // edi
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // edx
  char *v11; // ecx
  _WORD *v12; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v15; // eax
  _WORD *v16; // eax
  const struct __WIL__WNF_STATE_NAME *v17; // ecx
  __int16 v18; // cx
  int v19; // ecx
  HANDLE v20; // eax
  size_t v21; // [esp-4h] [ebp-40h]
  SIZE_T v22; // [esp-4h] [ebp-40h]
  void *v23; // [esp+0h] [ebp-3Ch]
  void *v24; // [esp+0h] [ebp-3Ch]
  unsigned int *v25; // [esp+4h] [ebp-38h]
  unsigned int *v26; // [esp+4h] [ebp-38h]
  void *v27; // [esp+Ch] [ebp-30h]
  unsigned int v29; // [esp+14h] [ebp-28h] BYREF
  LPVOID lpMem; // [esp+18h] [ebp-24h]
  void *v31; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v32; // [esp+20h] [ebp-1Ch] BYREF
  _DWORD v33[2]; // [esp+24h] [ebp-18h] BYREF
  int v34; // [esp+2Ch] [ebp-10h] BYREF
  int v35; // [esp+30h] [ebp-Ch]

  v5 = 0;
  LODWORD(v21) = 52;
  v6 = a1;
  v35 = (int)a1;
  v31 = a4;
  v27 = 0;
  memset(a1, 0, v21);
  *(_DWORD *)v6 = a2;
  lpMem = 0;
  v7 = a4 != 0 ? 0xC8 : 0;
  if ( a2 )
    v8 = -1547925259;
  else
    v8 = -1547928459;
  v33[1] = 1099564858;
  v33[0] = v8;
  v32 = a4 != 0 ? 0xC8 : 0;
  v9 = wil_details_NtQueryWnfStateData(
         (int)v33,
         (const struct __WIL__WNF_STATE_NAME *)&v32,
         (const struct __WIL__WNF_TYPE_ID *)(v6 + 8),
         v31,
         &v32,
         v23,
         v25);
  v29 = v9;
  if ( !v9 )
  {
    if ( !v31 )
      goto LABEL_17;
    v5 = v31;
  }
  while ( v9 == -1073741789 )
  {
LABEL_17:
    if ( v7 < 0xC8 )
      v7 = 200;
    if ( v7 < v32 )
      v7 = v32;
    if ( v7 < 0x10 )
      v7 = 16;
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    LODWORD(v22) = v7;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 0, v22);
    v5 = v16;
    lpMem = v16;
    if ( !v16 )
      return -1073741670;
    v32 = v7;
    v9 = wil_details_NtQueryWnfStateData(
           (int)v33,
           v17,
           (const struct __WIL__WNF_TYPE_ID *)(v6 + 8),
           v16,
           &v32,
           v24,
           v26);
    v29 = v9;
  }
  if ( v9 || !v5 )
  {
    if ( lpMem )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, lpMem);
    }
    return v29;
  }
  else
  {
    v10 = v32;
    if ( v32 > 4 )
      v6[12] = *(_BYTE *)v5;
    if ( v10 >= 0x10
      && v6[12] == 2
      && v5[1] >= 0x10u
      && v10 >= (unsigned __int16)v5[1] + 16 * (unsigned __int16)v5[3] + 12 * (unsigned int)(unsigned __int16)v5[2] )
    {
      v18 = v5[2];
      v31 = 0;
      if ( v18 )
      {
        v29 = 0;
        if ( a2 )
          v19 = -1547923211;
        else
          v19 = -1547927435;
        v34 = v19;
        v35 = 1099564858;
        wil_details_NtQueryWnfStateData(
          (int)&v34,
          (const struct __WIL__WNF_STATE_NAME *)&v29,
          (const struct __WIL__WNF_TYPE_ID *)&v31,
          0,
          &v29,
          (void *)HIDWORD(v22),
          v26);
        v10 = v32;
        v27 = v31;
      }
      *((_DWORD *)v6 + 5) = v5;
      *((_DWORD *)v6 + 6) = v5 + 8;
      *((_DWORD *)v6 + 7) = &v5[6 * (unsigned __int16)v5[2] + 8];
      *((_DWORD *)v6 + 8) = v27 != 0;
      if ( *(_BYTE *)v5 == 2 && *((_BYTE *)v5 + 1) < 2u )
      {
        v10 = (unsigned __int16)v5[1] + 16 * (unsigned __int16)v5[3] + 12 * (unsigned __int16)v5[2];
        *((_DWORD *)v6 + 4) = 1;
      }
    }
    else
    {
      v32 = 16;
      *(_DWORD *)v5 = 0;
      *((_DWORD *)v5 + 1) = 0;
      *((_DWORD *)v5 + 2) = 0;
      *((_DWORD *)v5 + 3) = 0;
      v6 = (char *)v35;
      v5[1] = 16;
      *v5 = 514;
      v10 = v32;
      *((_DWORD *)v6 + 5) = v5;
      v11 = (char *)v5 + (unsigned __int16)v5[1];
      *((_DWORD *)v6 + 6) = v11;
      *((_DWORD *)v6 + 7) = &v11[12 * (unsigned __int16)v5[2]];
    }
    v12 = lpMem;
    *((_DWORD *)v6 + 9) = v5;
    *((_DWORD *)v6 + 10) = v10;
    if ( !v12 )
      v7 = 200;
    *((_DWORD *)v6 + 11) = v7;
    *((_DWORD *)v6 + 12) = v5 == v12;
    return 0;
  }
}
