/*
 * XREFs of ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x69A2517A
 * Callers:
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x6998307A (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x6990E44D (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x6990E65F (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __userpurge wil_details_StagingConfig_FireNotification@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct wil_details_StagingConfig *a3,
        unsigned int a4,
        unsigned __int16 a5,
        int a6)
{
  int updated; // esi
  int v7; // edi
  unsigned int v8; // ecx
  const struct __WIL__WNF_STATE_NAME *v9; // eax
  unsigned int v10; // edx
  void *v12; // [esp+0h] [ebp-1030h]
  unsigned int *v13; // [esp+4h] [ebp-102Ch]
  int v14; // [esp+Ch] [ebp-1024h]
  unsigned int v15; // [esp+10h] [ebp-1020h]
  int v16; // [esp+14h] [ebp-101Ch]
  _DWORD v17[2]; // [esp+18h] [ebp-1018h] BYREF
  struct __WIL__WNF_TYPE_ID *v18; // [esp+20h] [ebp-1010h] BYREF
  unsigned int v19; // [esp+24h] [ebp-100Ch] BYREF
  _DWORD v20[1025]; // [esp+28h] [ebp-1008h] BYREF

  updated = 0;
  v16 = a1;
  v15 = 0;
  v14 = a2;
  if ( *(_WORD *)(*(_DWORD *)(a2 + 20) + 6) )
  {
    v7 = *(_DWORD *)(a2 + 28) + 4;
    do
    {
      if ( *(_DWORD *)(v7 - 4) == a1 && *(_WORD *)(v7 + 8) == (_WORD)a3 && ((*(_DWORD *)(v7 + 8) & 0x10000) == 0 || a4) )
      {
        v17[0] = *(_DWORD *)v7;
        v17[1] = *(_DWORD *)(v7 + 4);
        do
        {
          v19 = 4096;
          updated = wil_details_NtQueryWnfStateData(
                      (int)v17,
                      (const struct __WIL__WNF_STATE_NAME *)a2,
                      (const struct __WIL__WNF_TYPE_ID *)&v18,
                      v20,
                      &v19,
                      v12,
                      v13);
          if ( !updated )
          {
            v8 = 0;
            v19 &= -((v19 & 7) == 0);
            v9 = (const struct __WIL__WNF_STATE_NAME *)v19;
            v10 = v19 >> 3;
            if ( v19 >> 3 )
            {
              while ( v20[2 * v8] != v16 || LOWORD(v20[2 * v8 + 1]) != (_WORD)a3 )
              {
                if ( ++v8 >= v10 )
                  goto LABEL_13;
              }
            }
            else
            {
LABEL_13:
              v8 = v19 + 8;
              if ( v19 + 8 <= 0x1000 )
              {
                v9 = (const struct __WIL__WNF_STATE_NAME *)(v19 + 8);
                v20[2 * v10] = v16;
                LOWORD(v20[2 * v10 + 1]) = (_WORD)a3;
                v19 = v8;
              }
            }
            updated = wil_details_NtUpdateWnfStateData(
                        (int)v20,
                        (int)v17,
                        v9,
                        (const void *)v8,
                        v8,
                        v18,
                        (const void *)1,
                        (unsigned int)v12,
                        (unsigned int)v13);
          }
        }
        while ( updated == -1073741823 );
        a1 = v16;
        a2 = v14;
      }
      v7 += 16;
      ++v15;
    }
    while ( v15 < *(unsigned __int16 *)(*(_DWORD *)(a2 + 20) + 6) );
  }
  return updated;
}
