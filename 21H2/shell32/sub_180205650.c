/*
 * XREFs of sub_180205650 @ 0x180205650
 * Callers:
 *     sub_180212360 @ 0x180212360 (sub_180212360.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208668 @ 0x180208668 (sub_180208668.c)
 */

__int64 __fastcall sub_180205650(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !sub_1800981D0(a2, &iid) )
  {
    if ( sub_1800981D0(v3, &xmmword_180623560) )
    {
      *v7 = v8;
      v9 = 0;
    }
    else
    {
      if ( sub_1800981D0(v6, &stru_180623550) )
      {
        *v7 = v10;
        v9 = 0;
        goto LABEL_8;
      }
      v9 = sub_180208668(v10 + 8, v11);
    }
    if ( v9 < 0 )
      return (unsigned int)v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
