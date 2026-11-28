/*
 * XREFs of sub_180509D54 @ 0x180509D54
 * Callers:
 *     sub_180509970 @ 0x180509970 (sub_180509970.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180508C30 @ 0x180508C30 (sub_180508C30.c)
 *     sub_1805099A8 @ 0x1805099A8 (sub_1805099A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180509D54(int a1)
{
  __int64 v2; // r8
  int inited; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const WCHAR *v11; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v2);
    v4 = inited;
    if ( inited < 0 )
    {
      sub_1800D1940((int)retaddr, 107, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", inited);
LABEL_12:
      ExitWindowsEx(4u, 0);
      return v4;
    }
    v5 = InitThread(2LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940((int)retaddr, 110, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v5);
LABEL_11:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_12;
    }
    v6 = sub_180508C30((HWND *)&v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 114;
LABEL_10:
      sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v6);
      UnInitThread(v9);
      goto LABEL_11;
    }
    v6 = sub_1805099A8(a1, v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 115;
      goto LABEL_10;
    }
    UnInitThread(v8);
    UnInitProcessPriv(&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
