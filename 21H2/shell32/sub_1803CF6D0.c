/*
 * XREFs of sub_1803CF6D0 @ 0x1803CF6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     sub_18023DF6C @ 0x18023DF6C (sub_18023DF6C.c)
 *     sub_180579CD0 @ 0x180579CD0 (sub_180579CD0.c)
 *     sub_18057A318 @ 0x18057A318 (sub_18057A318.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803CF6D0(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-18h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]

  v2 = 1;
  if ( a2 == 1 )
    return v2;
  result = IsProcessAnExplorer();
  if ( !(_DWORD)result )
    return result;
  ppInterface = 0LL;
  sub_18001757C((__int64 *)&ppInterface);
  v4 = CoGetCallContext(&stru_180662100, &ppInterface);
  if ( v4 < 0 )
  {
    if ( v4 != -2147417833 )
      sub_1801E9A14((int)retaddr, 612, (int)"shell\\shell32\\taskbandpin.cpp", v4);
    goto LABEL_16;
  }
  hObject = 0LL;
  v5 = *(_QWORD *)ppInterface;
  hObject = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(v5 + 24))(ppInterface, 4096LL, &hObject);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_18023DF6C(hObject)
      || (int)sub_180579CD0(hObject, v7) >= 0
      && v7[0]
      && (int)sub_18057A318(hObject, L"shellExperience", v7) >= 0
      && v7[0] )
    {
      goto LABEL_12;
    }
  }
  else
  {
    sub_180121B74((int)retaddr, 578, (int)"shell\\shell32\\taskbandpin.cpp", v6);
  }
  v2 = 0;
LABEL_12:
  if ( hObject )
    CloseHandle(hObject);
LABEL_16:
  sub_18001757C((__int64 *)&ppInterface);
  return v2;
}
