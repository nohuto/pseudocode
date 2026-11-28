/*
 * XREFs of ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A1E10
 * Callers:
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A1FA0 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetNetworkConnectionFromAdapterId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  HRESULT v4; // ebx
  struct INetworkConnection *v5; // rax
  struct INetworkConnection *v6; // rcx
  struct INetworkConnection *v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, &v11);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, &v10);
    if ( v4 >= 0 )
    {
      v9 = 0;
      v8 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct INetworkConnection **, int *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 1LL,
                 &v8,
                 &v9)
           && v9 == 1 )
      {
        if ( ((int (__fastcall *)(struct INetworkConnection *, _QWORD *))v8->lpVtbl->GetAdapterId)(v8, v12) >= 0
          && *(_QWORD *)&a1->Data1 == v12[0]
          && *(_QWORD *)a1->Data4 == v12[1] )
        {
          v5 = v8;
          v6 = 0LL;
          v8 = 0LL;
          *a2 = v5;
          goto LABEL_13;
        }
        if ( v8 )
        {
          ((void (__fastcall *)(struct INetworkConnection *))v8->lpVtbl->Release)(v8);
          v8 = 0LL;
        }
      }
      v6 = v8;
LABEL_13:
      if ( v6 )
        ((void (__fastcall *)(struct INetworkConnection *))v6->lpVtbl->Release)(v6);
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*a2 )
    v4 = -2147023728;
  if ( v11 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v4;
}
