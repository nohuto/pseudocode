/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C01A0CF4
 * Callers:
 *     FlBindAdapter @ 0x1C019DEE0 (FlBindAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     FlpNdisRequest @ 0x1C008F5BC (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C008F66C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD3C4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     FlPktMonRegisterInterface @ 0x1C019E474 (FlPktMonRegisterInterface.c)
 *     FlpAddInterface @ 0x1C019EAC8 (FlpAddInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019F518 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpEnableWakeupCapabilities @ 0x1C01A0320 (FlpEnableWakeupCapabilities.c)
 *     FlpInsertInterface @ 0x1C01A07C0 (FlpInsertInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01A08FC (FlpLogInterfaceBindFailure.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C01A0AA0 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4D58 (FlpProcessIsolationConfiguration.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  unsigned int v4; // esi
  bool v5; // zf
  int v6; // eax
  int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // eax
  int v13; // ecx
  unsigned __int16 v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+48h] [rbp-31h] BYREF
  int v17; // [rsp+50h] [rbp-29h] BYREF
  int v18; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  int *v22; // [rsp+90h] [rbp+17h]
  __int64 v23; // [rsp+98h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 148) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v17 = 0;
  v4 = 10;
  ExReInitializeRundownProtectionCacheAware(v3);
  v5 = *(_DWORD *)(a1 + 992) == 3;
  v6 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 500);
  *(_DWORD *)(a1 + 216) = v6;
  if ( v5 && *(_WORD *)(v1 + 92) == 2 && (v6 == 9 || (unsigned int)(v6 - 18) <= 1) )
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFFAF;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 392))(a1, &v17);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 952) < *(_DWORD *)(v1 + 380) )
    {
      v7 = -1073741823;
      v4 = 5;
LABEL_43:
      FlpLogInterfaceBindFailure(*(_DWORD *)(a1 + 936), *(_WORD *)(v1 + 92), v4, v7);
      goto LABEL_44;
    }
    v8 = 60;
    if ( *(_WORD *)(v1 + 92) != 2 )
      v8 = 40;
    v17 += v8;
    v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v17, 4, 0LL);
    if ( v7 >= 0 )
    {
      v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1016, 4, 0LL);
      if ( v7 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 996) != 24 )
          FlpEnableWakeupCapabilities(a1);
        FlpModifyTaskOffloadCapabilities(a1, a1 + 1064);
        if ( *(_BYTE *)(a1 + 705) == 2
          && (*(_DWORD *)(a1 + 712) & 1) != 0
          && *(_DWORD *)(a1 + 716) >= 0x10u
          && *(_DWORD *)(a1 + 720) >= 0x4Au
          && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
          && (*(_BYTE *)(a1 + 760) & 3) == 3
          && (*(_BYTE *)(a1 + 732) & 3) == 3 )
        {
          NetioNcmStoreBaseSupportedSlots();
        }
        v7 = FlpAddInterface(*(char **)(a1 + 192));
        if ( v7 < 0 )
          goto LABEL_44;
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
        FlpInsertInterface(*(_QWORD *)(a1 + 32) + 456LL, a1);
        if ( *(_BYTE *)(v1 + 672) )
        {
          v7 = FlpProcessIsolationConfiguration(a1);
          if ( v7 < 0 )
            v7 = 0;
        }
        v12 = *(_DWORD *)(a1 + 216);
        if ( v12 <= 0x13 )
        {
          v13 = 786945;
          if ( _bittest(&v13, v12) )
          {
            if ( !*(_BYTE *)(a1 + 1208) && !*(_BYTE *)(a1 + 1209) && !*(_DWORD *)(a1 + 1364) )
            {
              v15 = 0;
              if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v15, 2, 0LL) >= 0 && v15 >= 0x61Eu )
              {
                *(_BYTE *)(a1 + 92) = 1;
                if ( (unsigned int)dword_1C01FECD0 > 5 )
                {
                  if ( tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
                  {
                    v18 = *(_DWORD *)(a1 + 936);
                    v21 = 4LL;
                    v20 = &v18;
                    v16 = *(_DWORD *)(a1 + 1004);
                    v22 = &v16;
                    v23 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C01FECD0,
                      (unsigned __int8 *)dword_1C01CF7C4,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v19);
                  }
                }
              }
            }
          }
        }
        FlPktMonRegisterInterface(a1, v9, v10, v11);
      }
      else
      {
        v4 = 7;
      }
    }
    else
    {
      v4 = 6;
    }
  }
  else
  {
    v4 = 4;
  }
  if ( v7 >= 0 )
    return (unsigned int)v7;
  if ( v4 != 10 )
    goto LABEL_43;
LABEL_44:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 648))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 820) )
  {
    v16 = *(_DWORD *)(a1 + 820);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v16, 4, 0LL);
    *(_DWORD *)(a1 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  if ( *(_DWORD *)(a1 + 832) )
  {
    v16 = *(_DWORD *)(a1 + 832);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v16, 4, 0LL);
    *(_DWORD *)(a1 + 832) = 0;
  }
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 120), UserRequest, 0, 0, 0LL);
  return (unsigned int)v7;
}
