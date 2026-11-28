/*
 * XREFs of sub_1804788B0 @ 0x1804788B0
 * Callers:
 *     SHELL32_CDrives_CreateSFVCB @ 0x1802CBD70 (SHELL32_CDrives_CreateSFVCB.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804788B0(__int64 a1, __int64 a2)
{
  char *v4; // rax

  v4 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  sub_1800DBFF8(a1, v4, 403455);
  *(_QWORD *)a1 = &off_1805EBB98;
  *(_QWORD *)(a1 + 8) = off_1805EBBC0;
  *(_QWORD *)(a1 + 16) = off_1805EBBE0;
  *(_QWORD *)(a1 + 24) = off_1805EBC30;
  *(_QWORD *)(a1 + 32) = off_1805EBC50;
  *(_QWORD *)(a1 + 80) = off_1805EBC80;
  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 96) = a2;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
