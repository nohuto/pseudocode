/*
 * XREFs of sub_18057E17C @ 0x18057E17C
 * Callers:
 *     sub_18057F150 @ 0x18057F150 (sub_18057F150.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057ED84 @ 0x18057ED84 (sub_18057ED84.c)
 *     sub_18057EE9C @ 0x18057EE9C (sub_18057EE9C.c)
 */

__int64 __fastcall sub_18057E17C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  int v7; // ebx
  _QWORD *v8; // r8
  __int64 v9; // rdi

  *a3 = 0LL;
  if ( !sub_1800981D0(a2, &iid) && !sub_1800981D0(v5, &stru_18061F420) )
  {
    v7 = sub_18057ED84(a1, a2);
    if ( v7 == -2147467262 )
    {
      v9 = a1 + 208;
      if ( sub_1800981D0(a2, &xmmword_18061F430) )
      {
        *v8 = v9;
        v7 = 0;
        goto LABEL_8;
      }
      v7 = sub_18057EE9C(v9 + 8, a2);
    }
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
