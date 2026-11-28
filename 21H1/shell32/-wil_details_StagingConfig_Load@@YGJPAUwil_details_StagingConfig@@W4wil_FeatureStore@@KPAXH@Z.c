/*
 * XREFs of ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x6990E4AF
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x69982FE9 (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x6998307A (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x6990E65F (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __fastcall wil_details_StagingConfig_Load(_DWORD *a1, int a2, int a3, void *a4, int a5)
{
  _WORD *v5; // ebx
  _DWORD *v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edx
  char *v10; // ecx
  __int16 v12; // cx
  HANDLE ProcessHeap; // eax
  HANDLE v14; // eax
  _WORD *v15; // eax
  const struct __WIL__WNF_STATE_NAME *v16; // ecx
  HANDLE v17; // eax
  size_t v18; // [esp-4h] [ebp-40h]
  SIZE_T v19; // [esp-4h] [ebp-40h]
  void *v20; // [esp+0h] [ebp-3Ch]
  void *v21; // [esp+0h] [ebp-3Ch]
  unsigned int *v22; // [esp+4h] [ebp-38h]
  unsigned int *v23; // [esp+4h] [ebp-38h]
  void *v24; // [esp+Ch] [ebp-30h]
  _WORD *lpMem; // [esp+14h] [ebp-28h]
  unsigned int v28; // [esp+28h] [ebp-14h] BYREF
  void *v29; // [esp+2Ch] [ebp-10h] BYREF
  unsigned int v30; // [esp+30h] [ebp-Ch] BYREF

  v5 = 0;
  LODWORD(v18) = 52;
  v6 = a1;
  v29 = a4;
  v24 = 0;
  memset(a1, 0, v18);
  *v6 = a2;
  lpMem = 0;
  v7 = a4 != 0 ? 0xC8 : 0;
  v30 = v7;
  v8 = wil_details_NtQueryWnfStateData(
         (const struct __WIL__WNF_STATE_NAME *)&v30,
         (const struct __WIL__WNF_TYPE_ID *)(v6 + 2),
         v29,
         &v30,
         v20,
         v22);
  v28 = v8;
  if ( !v8 )
  {
    if ( !v29 )
      goto LABEL_26;
    v5 = v29;
  }
  while ( v8 == -1073741789 )
  {
LABEL_26:
    if ( v7 < 0xC8 )
      v7 = 200;
    if ( v7 < v30 )
      v7 = v30;
    if ( v7 < 0x10 )
      v7 = 16;
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    LODWORD(v19) = v7;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 0, v19);
    v5 = v15;
    lpMem = v15;
    if ( !v15 )
      return -1073741670;
    v30 = v7;
    v8 = wil_details_NtQueryWnfStateData(v16, (const struct __WIL__WNF_TYPE_ID *)(v6 + 2), v15, &v30, v21, v23);
    v28 = v8;
  }
  if ( v8 || !v5 )
  {
    if ( lpMem )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, lpMem);
    }
    return v28;
  }
  else
  {
    v9 = v30;
    if ( v30 > 4 )
      *((_BYTE *)v6 + 12) = *(_BYTE *)v5;
    if ( v9 >= 0x10
      && *((_BYTE *)v6 + 12) == 2
      && v5[1] >= 0x10u
      && v9 >= (unsigned __int16)v5[1] + 16 * (unsigned __int16)v5[3] + 12 * (unsigned int)(unsigned __int16)v5[2] )
    {
      v12 = v5[2];
      v29 = 0;
      if ( v12 )
      {
        v28 = 0;
        wil_details_NtQueryWnfStateData(
          (const struct __WIL__WNF_STATE_NAME *)&v28,
          (const struct __WIL__WNF_TYPE_ID *)&v29,
          0,
          &v28,
          (void *)HIDWORD(v19),
          v23);
        v9 = v30;
        v24 = v29;
      }
      v6[5] = v5;
      v6[6] = v5 + 8;
      v6[7] = &v5[6 * (unsigned __int16)v5[2] + 8];
      v6[8] = v24 != 0;
      if ( *(_BYTE *)v5 == 2 && *((_BYTE *)v5 + 1) < 2u )
      {
        v9 = (unsigned __int16)v5[1] + 16 * (unsigned __int16)v5[3] + 12 * (unsigned __int16)v5[2];
        v6[4] = 1;
      }
    }
    else
    {
      v30 = 16;
      *(_DWORD *)v5 = 0;
      *((_DWORD *)v5 + 1) = 0;
      *((_DWORD *)v5 + 2) = 0;
      *((_DWORD *)v5 + 3) = 0;
      v6 = a1;
      v5[1] = 16;
      *v5 = 514;
      v9 = v30;
      a1[5] = v5;
      v10 = (char *)v5 + (unsigned __int16)v5[1];
      a1[6] = v10;
      a1[7] = &v10[12 * (unsigned __int16)v5[2]];
    }
    v6[9] = v5;
    v6[10] = v9;
    if ( !lpMem )
      v7 = 200;
    v6[11] = v7;
    v6[12] = v5 == lpMem;
    return 0;
  }
}
