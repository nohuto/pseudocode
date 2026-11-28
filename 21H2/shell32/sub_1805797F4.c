/*
 * XREFs of sub_1805797F4 @ 0x1805797F4
 * Callers:
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801216F8 @ 0x1801216F8 (sub_1801216F8.c)
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805797F4(_QWORD *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE ProcessHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  ProcessHandle = 0LL;
  v2 = sub_18057988C(a1, 1LL, &ProcessHandle);
  if ( v2 < 0 )
    goto LABEL_6;
  v3 = sub_180579B48(ProcessHandle);
  v2 = v3;
  if ( v3 == -2147023728 || v3 == -2147024891 )
    goto LABEL_6;
  if ( v3 < 0 )
  {
    sub_1800D1940((int)retaddr, 232, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v3);
LABEL_6:
    v1 = v2;
  }
  sub_1801216F8(&ProcessHandle);
  return v1;
}
