/*
 * XREFs of sub_1803791D8 @ 0x1803791D8
 * Callers:
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802489A8 @ 0x1802489A8 (sub_1802489A8.c)
 */

__int64 __fastcall sub_1803791D8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  _DWORD *v12; // r10

  *a3 = 0LL;
  if ( !sub_1800981D0(a2, &iid) && !sub_1800981D0(v3, &stru_18061F420) )
  {
    if ( sub_1800981D0(v7, v6) || sub_1800981D0(v8, &iid) )
    {
      *v9 = v10;
      v11 = 0;
    }
    else
    {
      v11 = sub_1802489A8(v10 + 8, v12);
      if ( v11 < 0 )
        return (unsigned int)v11;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
