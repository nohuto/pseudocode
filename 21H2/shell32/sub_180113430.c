/*
 * XREFs of sub_180113430 @ 0x180113430
 * Callers:
 *     sub_180113420 @ 0x180113420 (sub_180113420.c)
 *     sub_1801EDB10 @ 0x1801EDB10 (sub_1801EDB10.c)
 *     sub_18054A940 @ 0x18054A940 (sub_18054A940.c)
 *     sub_18054C960 @ 0x18054C960 (sub_18054C960.c)
 *     sub_1805522F0 @ 0x1805522F0 (sub_1805522F0.c)
 * Callees:
 *     sub_180112E90 @ 0x180112E90 (sub_180112E90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180113430(__int64 a1, int a2, __int16 a3, __int64 *a4)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v6 = (__int64 *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
    goto LABEL_3;
  result = sub_180112E90(
             a3,
             *(const GUID **)(a1 + 16),
             *(_WORD *)(a1 + 24),
             *(_WORD *)(a1 + 26),
             *(_QWORD *)(a1 + 8),
             &v10);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 64LL))(v10, 0xFFFFFFFFLL, &v9) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, v9, v6) < 0 )
    {
      *v6 = v10;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = *v6;
LABEL_3:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a4 = *v6;
    return 0LL;
  }
  return result;
}
