/*
 * XREFs of sub_180377D50 @ 0x180377D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18010379C @ 0x18010379C (sub_18010379C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180377D50(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v8; // ebx
  HANDLE CurrentProcess; // rax
  int v10; // eax
  USHORT pNativeMachine; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF
  USHORT pProcessMachine; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+30h]

  *a4 = 2;
  v8 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    || pNativeMachine != 332 && pNativeMachine != 0x8664 )
  {
    punk = 0LL;
    sub_18001757C((__int64 *)&punk);
    v10 = sub_18010379C((__int64)L"Windows.cmd", (__int64)&stru_18061F7A8, &punk);
    v8 = v10;
    if ( v10 >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _DWORD *))punk->lpVtbl[2].AddRef)(punk, a2, a3, a4);
      IUnknown_SetSite(punk, 0LL);
      sub_18001757C((__int64 *)&punk);
      if ( v8 < 0 )
        sub_1800D1940((int)retaddr, 102, (int)"shell\\shell32\\runascmd.cpp", v8);
    }
    else
    {
      sub_1800D1940((int)retaddr, 97, (int)"shell\\shell32\\runascmd.cpp", v10);
      sub_18001757C((__int64 *)&punk);
    }
  }
  return (unsigned int)v8;
}
