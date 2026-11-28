/*
 * XREFs of sub_18027E704 @ 0x18027E704
 * Callers:
 *     sub_18027E7C4 @ 0x18027E7C4 (sub_18027E7C4.c)
 *     sub_18027E868 @ 0x18027E868 (sub_18027E868.c)
 *     sub_1803B2568 @ 0x1803B2568 (sub_1803B2568.c)
 * Callees:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027E704(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  char *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_7;
  v5 = (char *)sub_180114470(0x40uLL);
  v9 = v5;
  v6 = (__int64)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_1805BE0E0;
    *((_QWORD *)v5 + 1) = off_1805BE0C0;
    *((_QWORD *)v5 + 2) = off_1805BE098;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    *(IID *)(v5 + 40) = stru_180625EE0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = (char *)v6;
  if ( v6 )
  {
LABEL_7:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    sub_18008517C((__int64 *)&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
