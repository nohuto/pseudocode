/*
 * XREFs of sub_18024B500 @ 0x18024B500
 * Callers:
 *     sub_18024A800 @ 0x18024A800 (sub_18024A800.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_18024B500(WCHAR *a1, char *a2, unsigned __int16 a3)
{
  WCHAR *v4; // rbx
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  void *v9; // [rsp+20h] [rbp-338h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  WCHAR v11[264]; // [rsp+130h] [rbp-228h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( !a1 )
    return sub_180013534(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v9, a2);
  if ( *a1 != 46 )
    return sub_180013534(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v9, a2);
  v4 = a1 + 1;
  if ( !a1[1] )
    return sub_180013534(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v9, a2);
  CharUpperW(a1);
  if ( LoadStringW(hInstance, 0x2780u, Buffer, 128) || (result = sub_1800B4744(), result >= 0) )
  {
    result = sub_180093F10((char *)v11, 260LL, (const char *)Buffer, v4);
    if ( result >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v11[v8] );
      return sub_180086AE0(v7, v6, v11, v8, (__int64)v9, (char **)a2);
    }
  }
  return result;
}
