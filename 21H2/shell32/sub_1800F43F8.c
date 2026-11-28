/*
 * XREFs of sub_1800F43F8 @ 0x1800F43F8
 * Callers:
 *     sub_1800F4370 @ 0x1800F4370 (sub_1800F4370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800F43F8(PCWSTR psz2, __int64 a2, const WCHAR **a3)
{
  unsigned int v5; // ebx
  const WCHAR *v6; // rdi
  int v7; // eax
  PWSTR v9; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset(Buffer, 0, 0x208uLL);
  v5 = 0;
  if ( a3 )
  {
    v6 = *a3;
    if ( *a3 )
      goto LABEL_3;
  }
  LoadStringW(hInstance, 0x1042u, Buffer, 260);
  if ( !a3 )
    return 1;
  v9 = StrDupW(Buffer);
  *a3 = v9;
  v6 = v9;
  if ( v9 )
  {
LABEL_3:
    v7 = lstrlenW(v6);
    LOBYTE(v5) = StrCmpNIW_0(v6, psz2, v7) != 0;
    return v5;
  }
  return 2147942414LL;
}
