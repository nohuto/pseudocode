/*
 * XREFs of FlPnpEvent @ 0x1C0085A20
 * Callers:
 *     Fl68PnpEvent @ 0x1C00859E0 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C0085A00 (Fl48PnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C01A7D80 (Fl4tPnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C01A8010 (Fl6tPnpEvent.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C0085ECC (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C0085F54 (FlpGetNextClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0085FFC (FlpFlushQueuedPmRemoveOids.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0155878 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C01A1860 (FlpReinitializePacketProviderInterface.c)
 *     FlpRestartPnpEvent @ 0x1C01A19EC (FlpRestartPnpEvent.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01A2DE8 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  __int64 v5; // r14
  int v6; // ecx
  _DWORD *v7; // rsi
  int v8; // eax
  __int64 i; // rax
  __int64 v10; // rdi
  unsigned int v11; // eax
  int v13; // r8d
  void *v14; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  _OWORD v18[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+70h] [rbp-28h]

  v2 = a2 + 8;
  v3 = 0;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    {
      v6 = *(_DWORD *)v2;
      if ( !*(_DWORD *)v2 )
      {
        v7 = *(_DWORD **)(v2 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            29LL,
            &WPP_60315257403735db80590caf7b2d0442_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v7);
        }
        v8 = *(_DWORD *)(a1 + 148);
        if ( *v7 == 1 )
        {
          *(_DWORD *)(a1 + 148) = v8 & 0xFFFFFFFB;
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 148) = v8 | 4;
        }
        goto LABEL_8;
      }
      if ( v6 <= 0 )
        goto LABEL_30;
      if ( v6 <= 4 )
        goto LABEL_20;
      switch ( v6 )
      {
        case 7:
LABEL_8:
          v15[1] = v2;
          v15[0] = FlPnpEventComplete;
          v16 = *(_QWORD *)(a1 + 200);
          v17 = *(_QWORD *)(a1 + 1032);
          for ( i = FlpGetFirstClientInterface(a1, v18); ; i = FlpGetNextClientInterface(a1, v18) )
          {
            v10 = i;
            if ( !i )
              break;
            v16 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 216) + 8LL) + 56LL))(v15);
              if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 40) + 192LL) )
                v3 = v11;
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF) == 1 )
              FlpDestroyClientInterface((_QWORD *)v10);
          }
          goto LABEL_17;
        case 8:
          *(_DWORD *)(a1 + 148) |= 2u;
          FlpUninitializePacketProviderInterface(a1);
          if ( dword_1C01FECA4 != 1 || (byte_1C0206C41 & 0x40) == 0 )
            goto LABEL_17;
          v14 = &FRAMING_NDIS_PAUSE;
          break;
        case 9:
          *(_DWORD *)(a1 + 148) &= ~2u;
          FlpReinitializePacketProviderInterface(a1);
          if ( *(_QWORD *)(v2 + 8) )
            FlpRestartPnpEvent(a1);
          if ( dword_1C01FECA4 != 1 || (byte_1C0206C41 & 0x40) == 0 )
            goto LABEL_17;
          v14 = &FRAMING_NDIS_RESTART;
          break;
        default:
          if ( v6 > 9 && v6 <= 11 )
          {
LABEL_20:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                30LL,
                &WPP_60315257403735db80590caf7b2d0442_Traceguids,
                *(unsigned int *)(a1 + 936),
                v6);
            }
            goto LABEL_8;
          }
LABEL_30:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_60315257403735db80590caf7b2d0442_Traceguids,
              *(unsigned int *)(a1 + 936),
              v6);
          }
          goto LABEL_17;
      }
      McTemplateK0qsq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v14,
        v13,
        *(_DWORD *)(a1 + 936),
        (__int64)&unk_1C01D269C,
        *(_DWORD *)(a1 + 976));
LABEL_17:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
      return v3;
    }
  }
  return 0LL;
}
