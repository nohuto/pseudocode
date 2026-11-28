/*
 * XREFs of sub_18057BA3C @ 0x18057BA3C
 * Callers:
 *     sub_1800660F4 @ 0x1800660F4 (sub_1800660F4.c)
 *     sub_18057B854 @ 0x18057B854 (sub_18057B854.c)
 *     sub_18057C66C @ 0x18057C66C (sub_18057C66C.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122020 @ 0x180122020 (sub_180122020.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18057BA3C(WCHAR *a1)
{
  int v2; // eax
  char v3; // bl
  PWSTR v4; // rax
  ULONG nSize[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v10; // [rsp+68h] [rbp-A0h]
  __int64 v11; // [rsp+78h] [rbp-90h]
  WCHAR NameBuffer[256]; // [rsp+88h] [rbp-80h] BYREF

  v11 = -2LL;
  v2 = dword_180707774;
  v3 = 0;
  if ( !dword_180707774 )
  {
    nSize[0] = 0;
    sub_18003242C(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"SimulateLocalAccountsAsConnected",
      0,
      nSize);
    v2 = 2 - (nSize[0] != 0);
    dword_180707774 = v2;
  }
  if ( v2 == 1 )
    return 1;
  if ( !a1 )
  {
    nSize[0] = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && sub_1800B4744() < 0 )
      return v3;
    v4 = StrRChrW_0(NameBuffer, 0LL, 0x5Cu);
    a1 = v4 + 1;
    if ( !v4 )
      a1 = NameBuffer;
  }
  if ( CoCreateInstance(&stru_180626C28, 0LL, 1u, &stru_180658B88, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, a1, &v7) >= 0 )
    {
      sub_18000BBA0(nSize, v7);
      *(_OWORD *)&pv[1] = xmmword_180677ED0;
      v10 = 100;
      if ( (int)sub_180205848(nSize, (__int128 *)&pv[1], pv) >= 0 )
      {
        v3 = 1;
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      sub_180122020((__int64 *)nSize);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
