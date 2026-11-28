/*
 * XREFs of sub_180123328 @ 0x180123328
 * Callers:
 *     sub_180123D4C @ 0x180123D4C (sub_180123D4C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180123328(_QWORD *a1, HANDLE *a2)
{
  _QWORD *v4; // rcx
  HANDLE v5; // rax

  v4 = sub_1800B8AC0(0x18uLL);
  if ( v4 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v4[1] = v5;
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805C97E8;
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  if ( *a2 )
  {
    CloseHandle(*a2);
    *a2 = 0LL;
  }
  return a1;
}
