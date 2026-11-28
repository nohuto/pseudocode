/*
 * XREFs of sub_180245404 @ 0x180245404
 * Callers:
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180245404(__int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  unsigned int DriveNumberW; // eax
  __int64 v5; // rcx
  WCHAR v7[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(void **)(a1 + 48);
  if ( v3
    || (DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(a1 + 32)),
        sub_180093F10((char *)v7, 32LL, (const char *)L"CheckDiskUI%d", DriveNumberW),
        sub_1800DA468(v5, v7, (_QWORD *)(a1 + 48)),
        (v3 = *(void **)(a1 + 48)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
