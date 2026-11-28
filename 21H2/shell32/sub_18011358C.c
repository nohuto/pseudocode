/*
 * XREFs of sub_18011358C @ 0x18011358C
 * Callers:
 *     sub_180113550 @ 0x180113550 (sub_180113550.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

int __fastcall sub_18011358C(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  LPVOID *v4; // rcx

  *a1 = off_1805C6D18;
  v2 = off_1805C6CE0;
  a1[1] = off_1805C6CE0;
  v3 = (void *)a1[3];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  a1[3] = 2004318071LL;
  v4 = (LPVOID *)a1[4];
  if ( v4 )
  {
    LODWORD(v2) = sub_1800C5110(v4);
    a1[4] = 0LL;
  }
  return (int)v2;
}
