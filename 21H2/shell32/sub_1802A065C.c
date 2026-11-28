/*
 * XREFs of sub_1802A065C @ 0x1802A065C
 * Callers:
 *     sub_1802A098C @ 0x1802A098C (sub_1802A098C.c)
 * Callees:
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     sub_180019758 @ 0x180019758 (sub_180019758.c)
 *     sub_180039E38 @ 0x180039E38 (sub_180039E38.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18029B4BC @ 0x18029B4BC (sub_18029B4BC.c)
 *     sub_1802A11A4 @ 0x1802A11A4 (sub_1802A11A4.c)
 *     sub_1802A2554 @ 0x1802A2554 (sub_1802A2554.c)
 *     sub_1802A2AF0 @ 0x1802A2AF0 (sub_1802A2AF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A065C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  LPVOID *v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  __int64 **v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]

  *(_QWORD *)a1 = off_1805B5C58;
  *(_QWORD *)(a1 + 8) = off_1805B5C30;
  *(_QWORD *)(a1 + 16) = off_1805B5BF8;
  if ( *(_QWORD *)(a1 + 24) )
  {
    **(_QWORD **)(a1 + 32) = 0LL;
    DestroyWindow(*(HWND *)(a1 + 24));
  }
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    sub_18029B4BC(v2);
  v3 = *(void **)(a1 + 40);
  if ( v3 )
    sub_18029B4BC(v3);
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    sub_18029B4BC(v4);
  v5 = *(void **)(a1 + 168);
  if ( v5 )
  {
    sub_180048D20(v5, (unsigned int (__fastcall *)(__int64, __int64))sub_1802A2EB0, 0LL);
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v6 = *(LPVOID **)(a1 + 112);
  if ( v6 )
  {
    sub_1800C5110(v6);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 256) = off_1805B5BF0;
  *(_QWORD *)(a1 + 216) = off_1805B5BF0;
  *(_QWORD *)(a1 + 176) = off_1805B5BF0;
  sub_1802A2554(a1 + 128);
  sub_1802A2554(a1 + 128);
  v10 = (__int64 **)(a1 + 80);
  v11 = 0LL;
  while ( 1 )
  {
    LOBYTE(v7) = sub_180094CF0(&v10);
    if ( !v7 )
      break;
    sub_180039E38();
  }
  v10 = (__int64 **)(a1 + 72);
  v11 = 0LL;
  while ( 1 )
  {
    LOBYTE(v8) = sub_180011A70(&v10);
    if ( !v8 )
      break;
    sub_180019758((__int64)&v10);
  }
  v10 = (__int64 **)(a1 + 64);
  v11 = 0LL;
  while ( 1 )
  {
    result = sub_1802A2AF0(&v10);
    if ( !(_DWORD)result )
      break;
    sub_1802A11A4(&v10);
  }
  return result;
}
