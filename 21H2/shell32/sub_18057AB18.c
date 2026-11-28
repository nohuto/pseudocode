/*
 * XREFs of sub_18057AB18 @ 0x18057AB18
 * Callers:
 *     sub_1802D08EC @ 0x1802D08EC (sub_1802D08EC.c)
 *     sub_18052CEF4 @ 0x18052CEF4 (sub_18052CEF4.c)
 *     sub_18057C76C @ 0x18057C76C (sub_18057C76C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057AB18(const WCHAR *a1, WCHAR *a2, __int64 a3, _WORD *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  PWSTR v9; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW_0(a1, 0x5Cu);
    v9 = v8;
    if ( v8 )
    {
      v7 = sub_180092E30(a4, 257LL, (__int64)(v8 + 1));
      if ( v7 >= 0 )
      {
        v7 = sub_1800C6D7C(a2, 256LL, (__int64)a1, v9 - a1);
        if ( v7 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, a2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v7 = sub_180092E30(a4, 257LL, (__int64)a1);
      if ( v7 >= 0 )
LABEL_9:
        *a2 = 0;
    }
  }
  return (unsigned int)v7;
}
