/*
 * XREFs of sub_180088D14 @ 0x180088D14
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180088D14(const SYSTEMTIME *a1, const SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp+20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime.dwHighDateTime == v4.dwHighDateTime && FileTime.dwLowDateTime == v4.dwLowDateTime;
}
