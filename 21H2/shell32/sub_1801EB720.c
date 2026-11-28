/*
 * XREFs of sub_1801EB720 @ 0x1801EB720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC9E4 @ 0x1801EC9E4 (sub_1801EC9E4.c)
 *     sub_1801F49EC @ 0x1801F49EC (sub_1801F49EC.c)
 *     sub_1801F6378 @ 0x1801F6378 (sub_1801F6378.c)
 */

__int64 __fastcall sub_1801EB720(int a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  int v9; // r9d
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF

  v6 = a1 - 80;
  *a5 = 0LL;
  if ( (int)sub_1801EC9E4(a1, a2, a2, a4, (__int64)&v12) < 0 )
  {
    return (unsigned int)sub_1801F49EC(v6, a3, a2, a4, (__int64)a5);
  }
  else
  {
    v10 = sub_1801F6378(v6, a3, a2, v9, (__int64)&v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v12 + 104LL))(
              v12,
              &unk_180627D98,
              v14,
              0LL,
              65280,
              0);
      if ( v10 >= 0 )
      {
        v10 = sub_1801F49EC(v6, a3, a2, (unsigned int)&stru_18061F0F8, (__int64)&v13);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v12 + 104LL))(
                  v12,
                  &stru_180625870,
                  v13,
                  0LL,
                  64256,
                  0);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a4, a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
