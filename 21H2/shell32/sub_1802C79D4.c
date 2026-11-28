/*
 * XREFs of sub_1802C79D4 @ 0x1802C79D4
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x1802C8030 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C79D4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_1800DBFF8(a1, *(char **)(a2 + 24), *(_DWORD *)(a2 + 32));
  *(_QWORD *)a1 = off_1805DADB0;
  *(_QWORD *)(a1 + 8) = off_1805DADD8;
  *(_QWORD *)(a1 + 16) = off_1805DADF8;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805DAD80;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 96) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 40);
  return a1;
}
