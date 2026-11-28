/*
 * XREFs of ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x1801E30BC
 * Callers:
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1801E3040 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801E31E8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(CWcmListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 *v3; // rcx
  __int64 v4; // rax
  _QWORD **v5; // rcx
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-10h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  while ( 1 )
  {
    v8 = 0LL;
    v6 = 0LL;
    *(_OWORD *)pv = 0LL;
    EnterCriticalSection(v2);
    if ( !*((_QWORD *)this + 16) )
      break;
    v3 = (__int64 *)*((_QWORD *)this + 15);
    v4 = *v3;
    v6 = *(_OWORD *)(*v3 + 16);
    *(_OWORD *)pv = *(_OWORD *)(v4 + 32);
    v8 = *(_QWORD *)(v4 + 48);
    v5 = (_QWORD **)*v3;
    *v5[1] = *v5;
    (*v5)[1] = v5[1];
    operator delete(v5);
    --*((_QWORD *)this + 16);
    if ( v2 )
      LeaveCriticalSection(v2);
    CWcmListener::_WcmInterfaceChangeCallback(this, (unsigned int)v6, DWORD1(v6), (char *)&v6 + 8, pv[1], v8);
    CoTaskMemFree(pv[1]);
  }
  *((_BYTE *)this + 136) = 0;
  if ( v2 )
    LeaveCriticalSection(v2);
}
