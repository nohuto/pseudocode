/*
 * XREFs of sub_1803C6F50 @ 0x1803C6F50
 * Callers:
 *     sub_1803C8650 @ 0x1803C8650 (sub_1803C8650.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C6F50(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805E31D8;
  *(_QWORD *)(a1 + 16) = off_1805D92B8;
  sub_1800AD340((_QWORD *)(a1 + 24));
  v4 = qword_180701B38;
  *(_QWORD *)a1 = off_1805E30E0;
  *(_QWORD *)(a1 + 8) = off_1805E3170;
  *(_QWORD *)(a1 + 16) = off_1805E3138;
  *(_QWORD *)(a1 + 24) = off_1805E32D0;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)a1 = off_1805E34B0;
  *(_QWORD *)(a1 + 8) = off_1805E3588;
  *(_QWORD *)(a1 + 16) = off_1805E3550;
  *(_QWORD *)(a1 + 24) = off_1805E3190;
  *(_QWORD *)(a1 + 72) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = a2[30];
  return a1;
}
