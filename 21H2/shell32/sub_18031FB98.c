/*
 * XREFs of sub_18031FB98 @ 0x18031FB98
 * Callers:
 *     sub_180321F68 @ 0x180321F68 (sub_180321F68.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803203A4 @ 0x1803203A4 (sub_1803203A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FB98(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x68uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1803203A4(v5, a1);
    *v6 = off_1805CA7B8;
    v6[2] = off_1805CA738;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v6)(v6, &stru_18061F7A8, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
