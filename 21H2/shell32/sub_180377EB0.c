/*
 * XREFs of sub_180377EB0 @ 0x180377EB0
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
__int64 __fastcall sub_180377EB0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 1;
  punk = 0LL;
  sub_18001757C((__int64 *)&punk);
  v8 = sub_18010379C((__int64)L"Windows.v2.Powershell", (__int64)&stru_18061F7A8, &punk);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 249;
LABEL_5:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\runascmd.cpp", v10);
    goto LABEL_6;
  }
  IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _DWORD *))punk->lpVtbl[2].AddRef)(punk, a2, a3, a4);
  IUnknown_SetSite(punk, 0LL);
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = 255;
    goto LABEL_5;
  }
LABEL_6:
  sub_18001757C((__int64 *)&punk);
  return (unsigned int)v9;
}
