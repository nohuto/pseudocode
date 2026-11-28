/*
 * XREFs of sub_180015968 @ 0x180015968
 * Callers:
 *     sub_18001585C @ 0x18001585C (sub_18001585C.c)
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     sub_180037CF4 @ 0x180037CF4 (sub_180037CF4.c)
 *     sub_1800B46A4 @ 0x1800B46A4 (sub_1800B46A4.c)
 */

__int64 sub_180015968()
{
  int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h]

  v0 = sub_1800B46A4(8u);
  if ( v0 >= 0 )
  {
    v0 = sub_180037CF4(hObject, &v2);
    CloseHandle(hObject);
  }
  if ( v0 >= 0 )
    return v2 >= 0x2000;
  return (unsigned int)v0;
}
