/*
 * XREFs of sub_1800D8D44 @ 0x1800D8D44
 * Callers:
 *     sub_1800D8C9C @ 0x1800D8C9C (sub_1800D8C9C.c)
 *     sub_1800F4E48 @ 0x1800F4E48 (sub_1800F4E48.c)
 *     sub_18020835C @ 0x18020835C (sub_18020835C.c)
 *     sub_18035F83C @ 0x18035F83C (sub_18035F83C.c)
 * Callees:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D8D44(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v5 = sub_180114470(64LL, &unk_180704D38);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)v5 = off_1805BE0E0;
    *(_QWORD *)(v5 + 8) = off_1805BE0C0;
    *(_QWORD *)(v5 + 16) = off_1805BE098;
    *(_DWORD *)(v5 + 24) = 1;
    *(_DWORD *)(v5 + 56) = 0;
    *(IID *)(v5 + 40) = stru_180625EE0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
LABEL_5:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    sub_18008517C(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
