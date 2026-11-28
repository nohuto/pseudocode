/*
 * XREFs of sub_180064B00 @ 0x180064B00
 * Callers:
 *     sub_180037B74 @ 0x180037B74 (sub_180037B74.c)
 * Callees:
 *     DllGetClassObject @ 0x180093B60 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180064B00(char *a1)
{
  LPUNKNOWN *v2; // rsi
  GUID *v3; // rcx
  __int64 v4; // rax
  HRESULT Instance; // eax
  HRESULT v6; // edi
  int v7; // eax
  const IID *v8; // rcx
  DWORD *ppv; // [rsp+20h] [rbp-28h]
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v2 = (LPUNKNOWN *)(a1 + 16);
  v3 = off_1806FED10[3 * *(int *)a1 + 1];
  v4 = *(_QWORD *)&v3->Data1;
  if ( !*(_QWORD *)&v3->Data1 )
    v4 = *(_QWORD *)v3->Data4;
  if ( v4 )
    Instance = CoCreateInstance(v3, 0LL, 1u, &stru_18061F450, (LPVOID *)a1 + 2);
  else
    Instance = DllGetClassObject(off_1806FED10[3 * *(int *)a1], &stru_18061F450, (LPVOID *)a1 + 2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, const IID *, LPUNKNOWN *))(*v2)->lpVtbl[1].QueryInterface)(
           *v2,
           0LL,
           &stru_18061F450,
           &pUnk);
    ppv = (DWORD *)(a1 + 28);
    v8 = off_1806FED10[3 * *(int *)a1];
    if ( v7 >= 0 )
    {
      v6 = CoRegisterClassObject(v8, pUnk, 4u, 1u, ppv);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
    else
    {
      v6 = CoRegisterClassObject(v8, *v2, 4u, 1u, ppv);
    }
  }
  *((_DWORD *)a1 + 6) = v6;
  return 0LL;
}
