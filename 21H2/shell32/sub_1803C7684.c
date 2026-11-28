/*
 * XREFs of sub_1803C7684 @ 0x1803C7684
 * Callers:
 *     sub_1803CA0F0 @ 0x1803CA0F0 (sub_1803CA0F0.c)
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803C7684(WCHAR *lpString, unsigned int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v7; // rsi
  WCHAR *v8; // rcx
  int v9; // r14d
  PWSTR v10; // rax
  PWSTR v11; // rax
  WCHAR *v12; // r8
  WCHAR String[20]; // [rsp+20h] [rbp-88h] BYREF
  WCHAR Buffer[20]; // [rsp+48h] [rbp-60h] BYREF

  v3 = 0;
  v4 = a2;
  if ( lpString && LoadStringW(hInstance, 0x2339u, Buffer, 20) && LoadStringW(hInstance, 0x233Au, String, 20) )
  {
    v7 = (unsigned int)lstrlenW(lpString);
    v8 = Buffer;
    if ( !a3 )
      v8 = String;
    v9 = lstrlenW(v8);
    v10 = StrRStrIW_0(lpString, &lpString[v7], Buffer);
    if ( v10 )
    {
      *v10 = 0;
      LODWORD(v7) = lstrlenW(lpString);
    }
    v11 = StrRStrIW_0(lpString, &lpString[(unsigned int)v7], String);
    if ( v11 )
    {
      *v11 = 0;
      LODWORD(v7) = lstrlenW(lpString);
    }
    if ( v9 + (int)v7 >= (unsigned int)v7 && v9 + (int)v7 <= (unsigned int)v4 )
    {
      v12 = String;
      if ( a3 )
        v12 = Buffer;
      sub_1800AF960(lpString, v4, (__int64)v12);
      return 1;
    }
  }
  return v3;
}
