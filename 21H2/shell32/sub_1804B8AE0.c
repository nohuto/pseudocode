/*
 * XREFs of sub_1804B8AE0 @ 0x1804B8AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B9124 @ 0x1804B9124 (sub_1804B9124.c)
 */

__int64 __fastcall sub_1804B8AE0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 **),
        char a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = (**a1)(a1, &stru_18061F018, &v12);
  if ( v7 >= 0 )
  {
    v8 = *v12;
    if ( a2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))v8)(v12, &unk_180636708, &v11);
      if ( v7 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, &pv);
      if ( v7 >= 0 )
      {
        v7 = sub_1804B9124(pv, v9, &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v12 + 40))(v12, v13);
          if ( v7 >= 0 )
            v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v13)(v13, &iid, a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v8 + 32))(
             v12,
             a3,
             &stru_18062A548,
             &v11);
      if ( v7 < 0 )
      {
        if ( v7 == -2147024809 )
          v7 = -2147319765;
        goto LABEL_15;
      }
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &iid, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_15;
  }
  return (unsigned int)v7;
}
