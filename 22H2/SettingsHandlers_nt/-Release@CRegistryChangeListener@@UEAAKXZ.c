/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801B9160
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B96C0 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801B9760 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x1801B98C0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x1800100D8 (DllRelease.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     CloseHandle_0 @ 0x180226EC7 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x180226EDF (CoTaskMemFree_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx
  HKEY v4; // rcx
  _TP_WORK *v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      CloseHandle_0(v3);
    v4 = (HKEY)*((_QWORD *)this + 4);
    if ( v4 )
      RegCloseKey(v4);
    v5 = (_TP_WORK *)*((_QWORD *)this + 8);
    if ( v5 )
      CloseThreadpoolWork(v5);
    CoTaskMemFree_0(*((LPVOID *)this + 10));
    DllRelease();
    operator delete(this);
  }
  return v2;
}
