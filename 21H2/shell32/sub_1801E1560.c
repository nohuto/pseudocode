/*
 * XREFs of sub_1801E1560 @ 0x1801E1560
 * Callers:
 *     sub_1801E1ACC @ 0x1801E1ACC (sub_1801E1ACC.c)
 * Callees:
 *     sub_1800203A4 @ 0x1800203A4 (sub_1800203A4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E1560(__int64 a1, __int64 a2, _QWORD *a3)
{
  DWORD ModuleFileNameW; // eax
  int v6; // ebx
  __int64 v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+260h] [rbp+160h] BYREF

  *a3 = 0LL;
  ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
  if ( ModuleFileNameW - 1 > 0x102 )
  {
    Filename[0] = 0;
    v6 = sub_1800B4744();
  }
  else
  {
    Filename[ModuleFileNameW] = 0;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    if ( ExpandEnvironmentStringsForUserW(0LL, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
    {
      memset(v8, 0, 24);
      v6 = sub_1801E0EAC((__int64)v8, (__int64)L"\"%s\" %s,%s %s", Dest, Filename, L"RunAsNewUser_RunDLL", a2);
      if ( v6 >= 0 )
        v6 = sub_1800203A4(v8, a3);
      sub_180055200((__int64)v8);
    }
    else
    {
      return (unsigned int)sub_1800B4744();
    }
  }
  return (unsigned int)v6;
}
