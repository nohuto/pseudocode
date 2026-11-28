/*
 * XREFs of sub_180566358 @ 0x180566358
 * Callers:
 *     sub_18055810C @ 0x18055810C (sub_18055810C.c)
 *     sub_1805663D0 @ 0x1805663D0 (sub_1805663D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180566358(_QWORD *a1)
{
  __int64 (__fastcall **v1)(); // rax
  void *v2; // rcx

  *a1 = off_1805F49E0;
  a1[1] = off_1805F4A60;
  a1[2] = off_1805F4A80;
  a1[3] = off_1805F4AC0;
  a1[4] = off_1805F4AE0;
  v1 = off_1805F4B10;
  a1[5] = off_1805F4B10;
  v2 = (void *)a1[16];
  if ( v2 )
    LODWORD(v1) = CloseThemeData(v2);
  return (int)v1;
}
