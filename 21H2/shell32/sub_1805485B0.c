/*
 * XREFs of sub_1805485B0 @ 0x1805485B0
 * Callers:
 *     sub_1805481C0 @ 0x1805481C0 (sub_1805481C0.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180548090 @ 0x180548090 (sub_180548090.c)
 *     sub_1805483C0 @ 0x1805483C0 (sub_1805483C0.c)
 *     sub_18054850C @ 0x18054850C (sub_18054850C.c)
 */

HMODULE sub_1805485B0(HMODULE a1, __int64 a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char v6; // al
  HMODULE v7; // rax
  WCHAR v8[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)sub_180051DC0(v8, 260LL, a2, (__int64)va) >= 0 )
  {
    v5 = sub_180548090() & 0x26;
    v6 = sub_180548090();
    v7 = sub_1805483C0(v8, v6 & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)sub_18054850C(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
