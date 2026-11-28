/*
 * XREFs of sub_18012D500 @ 0x18012D500
 * Callers:
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800EFF70 @ 0x1800EFF70 (sub_1800EFF70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801EEFB8 @ 0x1801EEFB8 (sub_1801EEFB8.c)
 *     sub_1802EE8EC @ 0x1802EE8EC (sub_1802EE8EC.c)
 *     sub_1802EE944 @ 0x1802EE944 (sub_1802EE944.c)
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 */

__int64 __fastcall sub_18012D500(__int64 a1, __int64 a2, HWND a3, char a4)
{
  int v7; // ebx
  bool v8; // si
  void *pv; // [rsp+20h] [rbp-69h]
  LPVOID Src; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  v7 = sub_1803AC5EC(a1, a2, &Src);
  if ( v7 >= 0 )
  {
    v8 = (unsigned int)sub_1800EFF70() == 0;
    v7 = sub_1802EE944(Src);
    if ( v7 >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( a4 )
      {
        pExecInfo.hInstApp = *(HINSTANCE *)(a1 + 56);
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
        v7 = 0;
      else
        v7 = sub_1801EEFB8();
      if ( !v8 || (CoTaskMemFree(pv), (int)sub_1802EE944(Src) >= 0) )
      {
        sub_1802EE8EC();
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(Src);
  }
  return (unsigned int)v7;
}
