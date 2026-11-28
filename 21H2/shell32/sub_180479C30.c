/*
 * XREFs of sub_180479C30 @ 0x180479C30
 * Callers:
 *     sub_18047B5D0 @ 0x18047B5D0 (sub_18047B5D0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180291D20 @ 0x180291D20 (sub_180291D20.c)
 *     sub_180291D7C @ 0x180291D7C (sub_180291D7C.c)
 */

__int64 __fastcall sub_180479C30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v6 = sub_180291D7C(a1, a2);
    if ( v6 >= 0 )
      goto LABEL_8;
    v6 = sub_180291D20(a1 + 8, a2);
    if ( v6 < 0 )
    {
      if ( sub_1800981D0(a2, &stru_180637E98) )
      {
        v6 = 0;
        *v7 = a1 + 16;
      }
      else
      {
        v6 = -2147467262;
      }
    }
    if ( v6 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
}
