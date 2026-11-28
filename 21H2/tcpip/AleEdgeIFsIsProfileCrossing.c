/*
 * XREFs of AleEdgeIFsIsProfileCrossing @ 0x1C008B88C
 * Callers:
 *     AleIsReauthNeeded @ 0x1C008B614 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132724 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     WPP_SF_qIDDd @ 0x1C00A905C (WPP_SF_qIDDd.c)
 *     AleAcquireEndpointLock @ 0x1C01202DC (AleAcquireEndpointLock.c)
 */

char __fastcall AleEdgeIFsIsProfileCrossing(__int64 a1, int a2, __int64 a3)
{
  char result; // al
  char v4; // bl
  bool v5; // zf
  __int64 v9; // r8
  PDEVICE_OBJECT v10; // rcx
  __int64 *i; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v4 = 0;
  v5 = (*(_BYTE *)(a1 + 296) & 1) == 0;
  memset(&v14, 0, sizeof(v14));
  if ( !v5 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(a1, &v14);
      for ( i = (__int64 *)(a1 + 280); i; i = (__int64 *)*i )
      {
        v12 = *(i - 1);
        if ( v12 == a3 )
        {
          v13 = *((unsigned int *)i + 3);
          if ( (_DWORD)v13 != a2 )
          {
            *((_WORD *)i + 4) = 0;
            v4 = 1;
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v13, a1, v12, v13, a2);
            }
          }
          break;
        }
      }
      AleReleaseEndpointLock((__int64)v10, &v14);
    }
    else
    {
      v9 = *(unsigned int *)(a1 + 300);
      if ( a2 != (_DWORD)v9 )
      {
        v4 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v9, a1, 0LL, v9, a2);
        }
      }
    }
    return v4;
  }
  return result;
}
