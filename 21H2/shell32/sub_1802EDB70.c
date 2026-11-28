/*
 * XREFs of sub_1802EDB70 @ 0x1802EDB70
 * Callers:
 *     sub_1802ED7A0 @ 0x1802ED7A0 (sub_1802ED7A0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EDB70(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, _QWORD *),
        _QWORD *a4)
{
  __int64 v7; // r8
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 0x400000LL, v12) )
  {
    v8 = sub_18001DC5C(a2, 0LL, v7, (__int64)&riid, &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             0LL,
             &unk_180677410,
             &stru_180620D60,
             &v10);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_180620D60, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return (unsigned int)(**a3)(a3, &stru_180620D60, a4);
  }
  return (unsigned int)v8;
}
