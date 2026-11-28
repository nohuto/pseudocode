/*
 * XREFs of sub_180479930 @ 0x180479930
 * Callers:
 *     sub_180479A10 @ 0x180479A10 (sub_180479A10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180479930()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  int v2; // edx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_180625D10, 0LL, 1u, &stru_180653980, &ppv);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 560;
LABEL_5:
    sub_1800D1940((int)retaddr, v2, (int)"shell\\shell32\\drivfldr_ui.cpp", v0);
    goto LABEL_6;
  }
  v0 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const wchar_t *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         L"ActivationSource=FileExplorerRibbonCommand",
         0LL,
         v5);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 562;
    goto LABEL_5;
  }
LABEL_6:
  sub_18001757C((__int64 *)&ppv);
  return v1;
}
