/*
 * XREFs of sub_18002A3D4 @ 0x18002A3D4
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_1803E9088 @ 0x1803E9088 (sub_1803E9088.c)
 *     sub_1805351C8 @ 0x1805351C8 (sub_1805351C8.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 */

__int64 __fastcall sub_18002A3D4(_QWORD *a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // r8d
  int SystemMetrics; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v2 = SystemMetrics;
  v7 = GetSystemMetrics(50);
  v3 = sub_180075B80(0, 78, v2, v7, (__int64)&hIcon);
  if ( v3 >= 0 )
  {
    v3 = sub_18002A470((_DWORD)hIcon, 0, v4, (unsigned int)&SystemMetrics, (__int64)a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
