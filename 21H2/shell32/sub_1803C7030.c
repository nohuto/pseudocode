/*
 * XREFs of sub_1803C7030 @ 0x1803C7030
 * Callers:
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C7108 @ 0x1803C7108 (sub_1803C7108.c)
 */

__int64 __fastcall sub_1803C7030(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805E3380;
  *(_QWORD *)(a1 + 16) = off_1805D92B8;
  sub_1800AD340((_QWORD *)(a1 + 24));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = off_1805E3620;
  *(_QWORD *)(a1 + 8) = off_1805E3448;
  *(_QWORD *)(a1 + 16) = off_1805E3410;
  *(_QWORD *)(a1 + 24) = off_1805E3468;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  LOBYTE(v2) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = off_1805E36D8;
  *(_QWORD *)(a1 + 8) = off_1805E36B8;
  *(_QWORD *)(a1 + 16) = off_1805E37B8;
  *(_QWORD *)(a1 + 24) = off_1805E3770;
  sub_1803C7108(a1 + 104, v2);
  *(_DWORD *)(a1 + 120) = 0;
  result = a1;
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
