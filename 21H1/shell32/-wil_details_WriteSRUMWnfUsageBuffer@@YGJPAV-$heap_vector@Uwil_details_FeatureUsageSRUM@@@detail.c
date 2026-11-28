/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x6990E2B8
 * Callers:
 *     ?RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E297 (-RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x6990E44D (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x6990E65F (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __usercall wil_details_WriteSRUMWnfUsageBuffer@<eax>(_DWORD *a1@<ecx>, void *a2@<edi>)
{
  int v3; // ecx
  int updated; // esi
  int v5; // edi
  int result; // eax
  _DWORD *v7; // ebx
  const struct __WIL__WNF_STATE_NAME *v8; // esi
  unsigned int v9; // ecx
  _DWORD *v10; // edx
  void *v11; // [esp-4h] [ebp-102Ch]
  unsigned int *v12; // [esp+0h] [ebp-1028h]
  _DWORD *v13; // [esp+Ch] [ebp-101Ch]
  int v14; // [esp+14h] [ebp-1014h]
  _DWORD *v15; // [esp+18h] [ebp-1010h]
  struct __WIL__WNF_TYPE_ID *v16; // [esp+1Ch] [ebp-100Ch] BYREF
  unsigned int v17; // [esp+20h] [ebp-1008h] BYREF
  _DWORD v18[1024]; // [esp+24h] [ebp-1004h] BYREF

  v3 = 12;
  updated = 0;
  v15 = a1;
  if ( (unsigned int)(a1[1] - *a1) < 0xC )
    return updated;
  v11 = a2;
  v5 = 0;
  v14 = 0;
  do
  {
    v17 = 4096;
    result = wil_details_NtQueryWnfStateData(
               (const struct __WIL__WNF_STATE_NAME *)v3,
               (const struct __WIL__WNF_TYPE_ID *)&v16,
               v18,
               &v17,
               v11,
               v12);
    if ( !result )
    {
      v7 = (_DWORD *)*a1;
      v17 &= -(v17 % 0xC == 0);
      v8 = (const struct __WIL__WNF_STATE_NAME *)v17;
      v9 = v17 / 0xC;
      v13 = &v7[3 * ((v15[1] - (int)v7) / 0xCu)];
      if ( v7 != v13 )
      {
        v10 = &v18[3 * v9];
        do
        {
          if ( v18 == v10 )
          {
LABEL_10:
            if ( (unsigned int)v8 + 12 <= 0x1000 )
            {
              *v10 = *v7;
              v10[1] = v7[1];
              v10[2] = v7[2];
              v8 = (const struct __WIL__WNF_STATE_NAME *)((char *)v8 + 12);
              v17 = (unsigned int)v8;
              v10 += 3;
            }
          }
          else
          {
            v9 = (unsigned int)v18;
            while ( *(_DWORD *)v9 != *v7 || *(_WORD *)(v9 + 4) != *((_WORD *)v7 + 2) )
            {
              v9 += 12;
              if ( (_DWORD *)v9 == v10 )
                goto LABEL_10;
            }
            *(_DWORD *)(v9 + 8) += v7[2];
            v8 = (const struct __WIL__WNF_STATE_NAME *)v17;
          }
          v7 += 3;
        }
        while ( v7 != v13 );
        v5 = v14;
      }
      a1 = v15;
      updated = wil_details_NtUpdateWnfStateData(
                  v8,
                  (const void *)v9,
                  v9,
                  v16,
                  (const void *)1,
                  (unsigned int)v11,
                  (unsigned int)v12);
      result = 0;
    }
    v14 = ++v5;
  }
  while ( updated == -1073741823 && v5 < 100 && !result );
  if ( !result )
    return updated;
  return result;
}
