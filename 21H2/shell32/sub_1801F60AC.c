/*
 * XREFs of sub_1801F60AC @ 0x1801F60AC
 * Callers:
 *     sub_1801F87D8 @ 0x1801F87D8 (sub_1801F87D8.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054450C @ 0x18054450C (sub_18054450C.c)
 */

__int64 __fastcall sub_1801F60AC(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  void *v5; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( (int)sub_180013534(
              hInstance,
              12596LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
              v5,
              (char *)&pv) >= 0 )
  {
    if ( (int)sub_18054450C(1280, (_DWORD)pv, 0, 0, (__int64)&v7) >= 0 )
      v3 = v7;
    CoTaskMemFree(pv);
  }
  return v3;
}
