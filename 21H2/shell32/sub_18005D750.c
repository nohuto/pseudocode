/*
 * XREFs of sub_18005D750 @ 0x18005D750
 * Callers:
 *     sub_180159840 @ 0x180159840 (sub_180159840.c)
 *     sub_180159850 @ 0x180159850 (sub_180159850.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D750(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _QWORD *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r9
  int v11; // ebx
  __int64 v13; // r8

  *a3 = 0LL;
  if ( (unsigned int)sub_1800981D0(a2, &iid, a1, a3) )
  {
    *v5 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( (unsigned int)sub_1800981D0(v3, &unk_18061B848, v4, v5) )
  {
    *v8 = v7;
    v11 = 0;
    goto LABEL_6;
  }
  if ( (unsigned int)sub_1800981D0(v6, &unk_18061B838, v7 + 8, v8) )
    goto LABEL_4;
  if ( (unsigned int)sub_1800981D0(v9, &stru_180634140, v7, v10) )
  {
    v7 = v13 + 8;
LABEL_4:
    *v10 = v7;
    v11 = 0;
    goto LABEL_5;
  }
  v11 = -2147467262;
  v7 = 0LL;
LABEL_5:
  if ( v11 >= 0 )
LABEL_6:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  return (unsigned int)v11;
}
