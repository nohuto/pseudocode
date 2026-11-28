/*
 * XREFs of SHELL32_862 @ 0x1802972B0
 * Callers:
 *     sub_1803E201C @ 0x1803E201C (sub_1803E201C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_862(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  sub_18001757C(&v10);
  v8 = STORAGE_SHGetDesktopFolderWorker(&v10);
  if ( v8 >= 0 )
    v8 = sub_1800902C0(v10, a1, a2, a3, a4);
  sub_18001757C(&v10);
  return (unsigned int)v8;
}
