/*
 * XREFs of sub_1801FCCB4 @ 0x1801FCCB4
 * Callers:
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 * Callees:
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FCCB4(FILETIME *a1, _OWORD *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return sub_1800E5BCC(a1, 513LL, a2, 0x203u);
  }
  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
