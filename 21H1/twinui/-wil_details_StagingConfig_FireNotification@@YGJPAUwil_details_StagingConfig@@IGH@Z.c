/*
 * XREFs of ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x101A7B3B
 * Callers:
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B8FE (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x100D0A90 (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x101A7A3A (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 */

int __userpurge wil_details_StagingConfig_FireNotification@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct wil_details_StagingConfig *a3,
        unsigned int a4,
        unsigned __int16 a5,
        int a6)
{
  int v6; // eax
  int updated; // esi
  int v8; // edi
  unsigned int v9; // ecx
  const struct __WIL__WNF_STATE_NAME *v10; // eax
  unsigned int v11; // edx
  int v12; // eax
  void *v14; // [esp+0h] [ebp-1030h]
  unsigned int *v15; // [esp+4h] [ebp-102Ch]
  int v16; // [esp+Ch] [ebp-1024h]
  struct __WIL__WNF_TYPE_ID *v17; // [esp+10h] [ebp-1020h] BYREF
  unsigned int v18; // [esp+14h] [ebp-101Ch]
  int v19; // [esp+18h] [ebp-1018h]
  unsigned int v20; // [esp+1Ch] [ebp-1014h] BYREF
  _DWORD v21[2]; // [esp+20h] [ebp-1010h] BYREF
  _DWORD v22[1025]; // [esp+28h] [ebp-1008h] BYREF

  v6 = *(_DWORD *)(a2 + 20);
  updated = 0;
  v19 = a1;
  v18 = 0;
  v16 = a2;
  if ( *(_WORD *)(v6 + 6) )
  {
    v8 = *(_DWORD *)(a2 + 28) + 4;
    do
    {
      if ( *(_DWORD *)(v8 - 4) == a1 && *(_WORD *)(v8 + 8) == (_WORD)a3 && ((*(_DWORD *)(v8 + 8) & 0x10000) == 0 || a4) )
      {
        v21[0] = *(_DWORD *)v8;
        v21[1] = *(_DWORD *)(v8 + 4);
        do
        {
          v20 = 4096;
          updated = wil_details_NtQueryWnfStateData(
                      (int)v21,
                      (const struct __WIL__WNF_STATE_NAME *)a2,
                      (const struct __WIL__WNF_TYPE_ID *)&v17,
                      v22,
                      &v20,
                      v14,
                      v15);
          if ( !updated )
          {
            v9 = 0;
            v20 &= -((v20 & 7) == 0);
            v10 = (const struct __WIL__WNF_STATE_NAME *)v20;
            v11 = v20 >> 3;
            if ( v20 >> 3 )
            {
              while ( v22[2 * v9] != v19 || LOWORD(v22[2 * v9 + 1]) != (_WORD)a3 )
              {
                if ( ++v9 >= v11 )
                  goto LABEL_13;
              }
            }
            else
            {
LABEL_13:
              v9 = v20 + 8;
              if ( v20 + 8 <= 0x1000 )
              {
                v10 = (const struct __WIL__WNF_STATE_NAME *)(v20 + 8);
                v22[2 * v11] = v19;
                LOWORD(v22[2 * v11 + 1]) = (_WORD)a3;
                v20 = v9;
              }
            }
            updated = wil_details_NtUpdateWnfStateData(
                        (int)v22,
                        (int)v21,
                        v10,
                        (const void *)v9,
                        v9,
                        v17,
                        (const void *)1,
                        (unsigned int)v14,
                        (unsigned int)v15);
          }
        }
        while ( updated == -1073741823 );
        a1 = v19;
        a2 = v16;
      }
      v12 = *(_DWORD *)(a2 + 20);
      v8 += 16;
      ++v18;
    }
    while ( v18 < *(unsigned __int16 *)(v12 + 6) );
  }
  return updated;
}
