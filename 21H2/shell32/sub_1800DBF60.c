/*
 * XREFs of sub_1800DBF60 @ 0x1800DBF60
 * Callers:
 *     SHELL32_CFSFolderCallback_Create_0 @ 0x1800DBE9C (SHELL32_CFSFolderCallback_Create_0.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DBF60(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 144LL))(a2);
  sub_1800DBFF8(a1, v4, 134364767LL);
  *(_QWORD *)a1 = off_1805C4E70;
  *(_QWORD *)(a1 + 8) = off_1805C4E50;
  *(_QWORD *)(a1 + 16) = off_1805C4E00;
  *(_QWORD *)(a1 + 24) = off_1805AE798;
  *(_QWORD *)(a1 + 32) = off_1805C4DD0;
  *(_QWORD *)(a1 + 80) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 88) = 0;
  return a1;
}
