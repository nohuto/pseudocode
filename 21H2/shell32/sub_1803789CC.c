/*
 * XREFs of sub_1803789CC @ 0x1803789CC
 * Callers:
 *     sub_180378240 @ 0x180378240 (sub_180378240.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037843C @ 0x18037843C (sub_18037843C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803789CC(__int64 a1, IUnknown *a2, LPWSTR *a3, LPWSTR *a4)
{
  __int64 v8; // r8
  int v9; // ebx
  ULONG (__stdcall *Release)(IUnknown *); // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  DWORD CurrentProcessId; // eax
  LPVOID *p_pv; // [rsp+20h] [rbp-E0h]
  int *v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v23; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v24[264]; // [rsp+80h] [rbp-80h] BYREF

  memset(v24, 0, 0x208uLL);
  v22 = 260;
  v8 = *(_QWORD *)(a1 + 88);
  if ( v8 )
  {
    v9 = sub_180092E30(v24, 260LL, v8);
  }
  else
  {
    pv = 0LL;
    p_pv = &pv;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *))a2->lpVtbl[1].QueryInterface)(
           a2,
           0LL,
           &unk_180618910,
           &stru_180620E20);
    if ( v9 >= 0 )
    {
      v17 = &v22;
      p_pv = (LPVOID *)v24;
      v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const wchar_t *))(*(_QWORD *)pv + 32LL))(
             pv,
             0LL,
             1LL,
             L"cmd");
    }
    sub_1800056F0((__int64 *)&pv);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  v23 = 0LL;
  Release = a2->lpVtbl[1].Release;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(a2, 2147647488LL, &v23);
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v20 = 0LL;
    CoTaskMemFree(0LL);
    v9 = sub_18037843C((const WCHAR *)v23, v24, v11, v12, (int)p_pv, (int)v17, v18, a2, v19, (unsigned int *)&v20, &pv);
    if ( v9 >= 0 )
    {
      v9 = sub_180094EA0((const WCHAR *)pv, 0, a3, 0LL, a4);
      v13 = v20;
      if ( v20 )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHCORE_187(v13, CurrentProcessId);
      }
    }
    CoTaskMemFree(pv);
  }
  CoTaskMemFree(v23);
  if ( v9 < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
