/*
 * XREFs of sub_1801412C0 @ 0x1801412C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180146768 @ 0x180146768 (sub_180146768.c)
 *     sub_180147408 @ 0x180147408 (sub_180147408.c)
 *     sub_1801DCD0C @ 0x1801DCD0C (sub_1801DCD0C.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1801412C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  bool v4; // bl
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v7[24]; // [rsp+B0h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 200));
  if ( (*(_DWORD *)(v3 + 72) & 0x100) == 0 )
  {
    sub_1801DCD0C(v6, a2);
    v4 = (unsigned __int8)sub_180147408(v3 + 80, v6) == 0;
    sub_180058960((__int64)v7);
    if ( v4 )
      *(_DWORD *)(v3 + 72) |= 0x100000u;
  }
  sub_180146768(v3 + 8);
  return 0;
}
