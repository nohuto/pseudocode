/*
 * XREFs of sub_1800093D0 @ 0x1800093D0
 * Callers:
 *     sub_180161510 @ 0x180161510 (sub_180161510.c)
 *     sub_180161520 @ 0x180161520 (sub_180161520.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_1800093D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // r10

  *a3 = 0LL;
  if ( (unsigned int)sub_1800981D0(a2, &iid, a3, a1) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( (unsigned int)sub_1800981D0(v3, &unk_180617EF8, v4, v5)
    || (unsigned int)sub_1800981D0(v6, &unk_180617F08, v7, v8 + 8) )
  {
    *v7 = v8;
    v9 = 0;
LABEL_4:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_180200BF4(v8 + 8, v11);
  if ( v9 == -2147467262 )
    v9 = -2147467262;
  if ( v9 >= 0 )
    goto LABEL_4;
  return (unsigned int)v9;
}
