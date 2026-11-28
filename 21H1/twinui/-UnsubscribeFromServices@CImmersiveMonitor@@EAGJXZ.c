/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EAGJXZ @ 0x102D86C0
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

int __stdcall CImmersiveMonitor::UnsubscribeFromServices(CImmersiveMonitor *this)
{
  int CallbackArray; // esi
  int v2; // eax
  int v3; // ebx
  struct IObjectArray *v4; // edi
  int v6; // [esp+10h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-18h]
  int v8; // [esp+18h] [ebp-14h] BYREF
  struct IObjectArray *v9[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v9[0] = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v9);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 12, v9);
  if ( CallbackArray >= 0 )
  {
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))v9[0]->lpVtbl->GetCount)(
           v9[0]->lpVtbl->GetCount,
           v9[0],
           &v6);
    v7 = v2;
    if ( v2 >= 0 && (v3 = v6) != 0 )
    {
      do
      {
        v8 = 0;
        LOBYTE(v10) = 1;
        v4 = v9[0];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, int, GUID *, int *))v4->lpVtbl->GetAt)(
               v4->lpVtbl->GetAt,
               v4,
               v3 - 1,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v8) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v8 + 24))(
            *(_DWORD *)(*(_DWORD *)v8 + 24),
            v8,
            this != (CImmersiveMonitor *)36 ? (char *)this + 28 : 0);
        LOBYTE(v10) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        --v3;
      }
      while ( v3 );
      CallbackArray = v7;
    }
    else
    {
      CallbackArray = v2;
    }
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v9);
  return CallbackArray;
}
