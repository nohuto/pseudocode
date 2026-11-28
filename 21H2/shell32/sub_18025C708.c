/*
 * XREFs of sub_18025C708 @ 0x18025C708
 * Callers:
 *     sub_18025D340 @ 0x18025D340 (sub_18025D340.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025C708(__int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  __int64 v4; // rcx
  WCHAR v6[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(void **)(a1 + 24);
  if ( v3
    || (sub_180093F10((char *)v6, 32LL, (const char *)L"LowDiskOn%C", *(unsigned __int16 *)(a1 + 12)),
        sub_1800DA468(v4, v6, (_QWORD *)(a1 + 24)),
        (v3 = *(void **)(a1 + 24)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
