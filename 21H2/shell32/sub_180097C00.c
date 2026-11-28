/*
 * XREFs of sub_180097C00 @ 0x180097C00
 * Callers:
 *     sub_180155530 @ 0x180155530 (sub_180155530.c)
 *     sub_180155540 @ 0x180155540 (sub_180155540.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802489A8 @ 0x1802489A8 (sub_1802489A8.c)
 */

__int64 __fastcall sub_180097C00(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  int v6; // ebx

  *a3 = 0LL;
  if ( (unsigned int)sub_1800981D0(a2, &iid, a3, a2)
    || *v4 == -1350114592 && v4[1] == 1282060589 && v4[2] == -1428727140 && v4[3] == -1877077915 )
  {
    *v3 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( *v4 == -880719060 && v4[1] == 1433735187 && v4[2] == -215220039 && v4[3] == 1354819730 )
  {
    *v3 = v5;
    v6 = 0;
  }
  else
  {
    v6 = sub_1802489A8(v5 + 8, v4);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
  return (unsigned int)v6;
}
