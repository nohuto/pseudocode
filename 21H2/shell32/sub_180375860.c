/*
 * XREFs of sub_180375860 @ 0x180375860
 * Callers:
 *     sub_180374CD0 @ 0x180374CD0 (sub_180374CD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 */

__int64 __fastcall sub_180375860(__int64 a1)
{
  unsigned int v1; // ebx
  void *v2; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void *)sub_180375FCC(a1, 0x80000000LL, 3LL);
  if ( v2 != (void *)-1LL )
  {
    v1 = DeviceIoControl(v2, 0x2D4800u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(v2);
  }
  return v1;
}
