/*
 * XREFs of sub_18057EFD0 @ 0x18057EFD0
 * Callers:
 *     sub_180160F10 @ 0x180160F10 (sub_180160F10.c)
 *     sub_180160F20 @ 0x180160F20 (sub_180160F20.c)
 *     sub_180160F30 @ 0x180160F30 (sub_180160F30.c)
 *     sub_180160F40 @ 0x180160F40 (sub_180160F40.c)
 *     sub_180160F50 @ 0x180160F50 (sub_180160F50.c)
 *     sub_180160F60 @ 0x180160F60 (sub_180160F60.c)
 *     sub_180160F70 @ 0x180160F70 (sub_180160F70.c)
 *     sub_180160F80 @ 0x180160F80 (sub_180160F80.c)
 *     sub_180160F90 @ 0x180160F90 (sub_180160F90.c)
 *     sub_180160FA0 @ 0x180160FA0 (sub_180160FA0.c)
 * Callees:
 *     sub_18057EF0C @ 0x18057EF0C (sub_18057EF0C.c)
 */

__int64 __fastcall sub_18057EFD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x80uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_18057EF0C(v6, &v10, (__int64)v7);
    *a2 = 8;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
