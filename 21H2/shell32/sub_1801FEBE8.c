/*
 * XREFs of sub_1801FEBE8 @ 0x1801FEBE8
 * Callers:
 *     sub_1801FFD18 @ 0x1801FFD18 (sub_1801FFD18.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801FEBE8(_QWORD *a1, HANDLE *a2)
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
    *v4 = off_1805C95C0;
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
