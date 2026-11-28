/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x101A7CBC
 * Callers:
 *     ?RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x101A6ABF (-RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x100D0A90 (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x101A7A3A (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 */

int __usercall wil_details_WriteSRUMWnfUsageBuffer@<eax>(_DWORD *a1@<ecx>, void *a2@<edi>)
{
  int v3; // ecx
  int v4; // esi
  unsigned int v5; // eax
  int v6; // edi
  int result; // eax
  _DWORD *v8; // ebx
  const struct __WIL__WNF_STATE_NAME *v9; // esi
  unsigned int v10; // ecx
  _DWORD *v11; // edx
  int updated; // eax
  void *v13; // [esp-4h] [ebp-102Ch]
  unsigned int *v14; // [esp+0h] [ebp-1028h]
  struct __WIL__WNF_TYPE_ID *v15; // [esp+Ch] [ebp-101Ch] BYREF
  _DWORD *v16; // [esp+10h] [ebp-1018h]
  unsigned int v17; // [esp+14h] [ebp-1014h]
  int v18; // [esp+18h] [ebp-1010h]
  _DWORD *v19; // [esp+1Ch] [ebp-100Ch]
  unsigned int v20; // [esp+20h] [ebp-1008h] BYREF
  _DWORD v21[1024]; // [esp+24h] [ebp-1004h] BYREF

  v3 = 12;
  v4 = 0;
  v5 = a1[1] - *a1;
  v19 = a1;
  v17 = 12;
  if ( v5 < 0xC )
    return v4;
  v13 = a2;
  v6 = 0;
  v18 = 0;
  do
  {
    v20 = 4096;
    result = wil_details_NtQueryWnfStateData(
               (int)dword_10078358,
               (const struct __WIL__WNF_STATE_NAME *)v3,
               (const struct __WIL__WNF_TYPE_ID *)&v15,
               v21,
               &v20,
               v13,
               v14);
    if ( !result )
    {
      v8 = (_DWORD *)*a1;
      v20 &= -(v20 % 0xC == 0);
      v9 = (const struct __WIL__WNF_STATE_NAME *)v20;
      v10 = v20 / 0xC;
      v16 = &v8[3 * ((v19[1] - (int)v8) / v17)];
      if ( v8 != v16 )
      {
        v11 = &v21[3 * v10];
        do
        {
          if ( v21 == v11 )
          {
LABEL_11:
            if ( (unsigned int)v9 + 12 <= 0x1000 )
            {
              *v11 = *v8;
              v11[1] = v8[1];
              v11[2] = v8[2];
              v9 = (const struct __WIL__WNF_STATE_NAME *)((char *)v9 + 12);
              v20 = (unsigned int)v9;
              v11 += 3;
            }
          }
          else
          {
            v10 = (unsigned int)v21;
            while ( *(_DWORD *)v10 != *v8 || *(_WORD *)(v10 + 4) != *((_WORD *)v8 + 2) )
            {
              v10 += 12;
              if ( (_DWORD *)v10 == v11 )
                goto LABEL_11;
            }
            *(_DWORD *)(v10 + 8) += v8[2];
            v9 = (const struct __WIL__WNF_STATE_NAME *)v20;
          }
          v8 += 3;
        }
        while ( v8 != v16 );
        v6 = v18;
      }
      updated = wil_details_NtUpdateWnfStateData(
                  (int)v21,
                  (int)dword_10078358,
                  v9,
                  (const void *)v10,
                  v10,
                  v15,
                  (const void *)1,
                  (unsigned int)v13,
                  (unsigned int)v14);
      a1 = v19;
      v4 = updated;
      result = 0;
    }
    v18 = ++v6;
  }
  while ( v4 == -1073741823 && v6 < 100 && !result );
  if ( !result )
    return v4;
  return result;
}
