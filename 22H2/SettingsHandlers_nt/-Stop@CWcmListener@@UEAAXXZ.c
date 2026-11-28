/*
 * XREFs of ?Stop@CWcmListener@@UEAAXXZ @ 0x1801E0F10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801E1CF4 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::Stop(CWcmListener *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD **v7; // rcx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  *((_BYTE *)this + 224) = 1;
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  WaitForSingleObject(*((HANDLE *)this + 27), 0xFFFFFFFF);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  while ( 1 )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 23);
    if ( (_QWORD *)*v2 == v2 )
      break;
    CWcmListener::_RemoveNetworkInterfaceMapEntry(this, *v2);
  }
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v4 = (_QWORD **)*((_QWORD *)this + 25);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  **((_QWORD **)this + 25) = *((_QWORD *)this + 25);
  *(_QWORD *)(*((_QWORD *)this + 25) + 8LL) = *((_QWORD *)this + 25);
  *((_QWORD *)this + 26) = 0LL;
  SetEvent(*((HANDLE *)this + 27));
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  while ( *((_QWORD *)this + 16) )
  {
    CoTaskMemFree(*(LPVOID *)(**((_QWORD **)this + 15) + 40LL));
    v7 = (_QWORD **)**((_QWORD **)this + 15);
    *v7[1] = *v7;
    (*v7)[1] = v7[1];
    operator delete(v7);
    --*((_QWORD *)this + 16);
  }
  if ( this != (CWcmListener *)-80LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
}
