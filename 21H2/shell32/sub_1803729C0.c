/*
 * XREFs of sub_1803729C0 @ 0x1803729C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 */

int __fastcall sub_1803729C0(__int64 a1)
{
  void *v1; // rax
  void *v2; // rbx
  _BYTE InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  v1 = (void *)sub_180375FCC(a1, 0x40000000LL, 7LL);
  v2 = v1;
  if ( v1 != (void *)-1LL )
  {
    InBuffer[0] = 0;
    DeviceIoControl(v1, 0x98130u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    LODWORD(v1) = CloseHandle(v2);
  }
  return (int)v1;
}
