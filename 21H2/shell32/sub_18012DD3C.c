/*
 * XREFs of sub_18012DD3C @ 0x18012DD3C
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_1803D2F83 @ 0x1803D2F83 (sub_1803D2F83.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012DCE4 @ 0x18012DCE4 (sub_18012DCE4.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_18012E434 @ 0x18012E434 (sub_18012E434.c)
 *     sub_18012EACC @ 0x18012EACC (sub_18012EACC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18012DD3C(__int64 a1)
{
  _QWORD *v1; // rdi
  bool v3; // zf
  char v4; // si
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304) == 0LL;
  *(_QWORD *)a1 = off_1805CC2F8;
  if ( v3 )
    goto LABEL_7;
  sub_18012E070(a1, &v5);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_18012EACC(v1);
  }
  sub_1800AAD7C(&v5);
  if ( v4 )
  {
LABEL_7:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      sub_18012E434();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
  sub_18012EACC(v1);
  sub_18012DCE4((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
