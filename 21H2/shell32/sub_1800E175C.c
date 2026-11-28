/*
 * XREFs of sub_1800E175C @ 0x1800E175C
 * Callers:
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800E3764 @ 0x1800E3764 (sub_1800E3764.c)
 *     sub_1800E3960 @ 0x1800E3960 (sub_1800E3960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012DB14 @ 0x18012DB14 (sub_18012DB14.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall sub_1800E175C(unsigned int *hData)
{
  HWND result; // rax
  int v3; // eax
  unsigned int *v4; // [rsp+60h] [rbp-29h] BYREF
  __int64 v5; // [rsp+68h] [rbp-21h] BYREF
  int v6; // [rsp+74h] [rbp-15h]
  _QWORD v7[3]; // [rsp+78h] [rbp-11h] BYREF
  __int16 v8; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v10; // [rsp+A0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  result = sub_180076EC0(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)hData + 160),
             0LL,
             hInstance,
             0LL);
  *((_QWORD *)hData + 161) = result;
  if ( result )
  {
    if ( *((_BYTE *)hData + 1393) )
    {
      SendMessageW(result, 0x1001u, 0LL, hData[349]);
      result = (HWND)*((_QWORD *)hData + 161);
    }
    if ( SetPropW(result, L"CAutoComplete_This", hData) )
      *((_QWORD *)hData + 146) = SetWindowLongPtrW(*((HWND *)hData + 161), -4, (LONG_PTR)sub_1801002F0);
    SendMessageW(*((HWND *)hData + 161), 0x1036u, 0LL, 65640LL);
    lParam = 3LL;
    v10 = 30000;
    SendMessageW(*((HWND *)hData + 161), 0x1061u, 0LL, (LPARAM)&lParam);
    *((_QWORD *)hData + 164) = 0LL;
    *((_QWORD *)hData + 162) = sub_180076EC0(
                                 0,
                                 L"ScrollBar",
                                 0LL,
                                 0x40000005u,
                                 0,
                                 0,
                                 20,
                                 hData[341],
                                 *((HWND *)hData + 160),
                                 0LL,
                                 hInstance,
                                 0LL);
    result = sub_180076EC0(
               0,
               L"ScrollBar",
               0LL,
               0x5000000Cu,
               0,
               0,
               20,
               hData[341],
               *((HWND *)hData + 160),
               0LL,
               hInstance,
               0LL);
    *((_QWORD *)hData + 163) = result;
    if ( result )
    {
      SetWindowTheme(*((HWND *)hData + 161), L"Explorer", 0LL);
      v4 = hData;
      v7[0] = retaddr;
      v7[1] = "shell\\shell32\\autocomp.cpp";
      v7[2] = "AutoComp_ScrollInit";
      v8 = 4053;
      sub_180074260(dword_180705E88, 1u, 3);
      sub_180087AB0(&v5);
      v3 = sub_18012DB14(&v4);
      if ( v3 < 0 )
        sub_180202C24((unsigned int)v3, &v5, 10397285LL, v7);
      if ( v5 )
        *(_DWORD *)(v5 + 16) = v6;
      sub_180076184(*((_QWORD *)hData + 163), (__int64)sub_180101670, 0LL, (__int64)hData);
      sub_1800E3960(hData);
      return (HWND)sub_1800E3764(hData);
    }
  }
  return result;
}
