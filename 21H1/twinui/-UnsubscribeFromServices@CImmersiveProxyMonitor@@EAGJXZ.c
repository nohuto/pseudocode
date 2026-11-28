/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D8950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveProxyMonitor::UnsubscribeFromServices(CImmersiveProxyMonitor *this)
{
  int i; // ebx
  struct IObjectArray *v2; // edi
  int v4; // [esp+10h] [ebp-18h] BYREF
  int v5; // [esp+14h] [ebp-14h] BYREF
  struct IObjectArray *v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v6[0] = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
  if ( CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 12, v6) >= 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))v6[0]->lpVtbl->GetCount)(
         v6[0]->lpVtbl->GetCount,
         v6[0],
         &v4) >= 0 )
  {
    for ( i = v4; i; --i )
    {
      v5 = 0;
      LOBYTE(v7) = 1;
      v2 = v6[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, int, GUID *, int *))v2->lpVtbl->GetAt)(
             v2->lpVtbl->GetAt,
             v2,
             i - 1,
             &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v5) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v5 + 24))(
          *(_DWORD *)(*(_DWORD *)v5 + 24),
          v5,
          this != (CImmersiveProxyMonitor *)36 ? (char *)this + 28 : 0);
      LOBYTE(v7) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    }
  }
  v7 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
  return 0;
}
