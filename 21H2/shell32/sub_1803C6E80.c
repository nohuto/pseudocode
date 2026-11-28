/*
 * XREFs of sub_1803C6E80 @ 0x1803C6E80
 * Callers:
 *     sub_1803C9150 @ 0x1803C9150 (sub_1803C9150.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C6E80(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // rsi
  __int64 v5; // rcx

  v3 = (_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = off_1805E3228;
  sub_1800AD340((_QWORD *)(a1 + 16));
  v5 = qword_180701B38;
  *(_QWORD *)a1 = off_1805E3278;
  *(_QWORD *)(a1 + 8) = off_1805E3360;
  *v3 = off_1805E3318;
  *(_QWORD *)(a1 + 56) = 1LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_1805E35C8;
  *(_QWORD *)(a1 + 8) = off_1805E35A8;
  *v3 = off_1805E3508;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = a2[30];
  return a1;
}
