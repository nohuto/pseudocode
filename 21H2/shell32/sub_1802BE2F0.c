/*
 * XREFs of sub_1802BE2F0 @ 0x1802BE2F0
 * Callers:
 *     sub_1802C1EF0 @ 0x1802C1EF0 (sub_1802C1EF0.c)
 *     sub_1802C5D80 @ 0x1802C5D80 (sub_1802C5D80.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BF220 @ 0x1802BF220 (sub_1802BF220.c)
 */

__int64 __fastcall sub_1802BE2F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !sub_1800981D0(a2, &iid) && !sub_1800981D0(v3, &stru_18061F420) )
  {
    if ( sub_1800981D0(v6, &xmmword_180627E18) || sub_1800981D0(v7, &xmmword_18061F430) )
    {
      *v8 = v9;
      v10 = 0;
    }
    else
    {
      v10 = sub_1802BF220(v9 + 8, v11);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
