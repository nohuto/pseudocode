/*
 * XREFs of sub_1801E3878 @ 0x1801E3878
 * Callers:
 *     sub_1801E49D0 @ 0x1801E49D0 (sub_1801E49D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3DE8 @ 0x1801E3DE8 (sub_1801E3DE8.c)
 */

__int64 __fastcall sub_1801E3878(
        IStream *pstm,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *))
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE pv[16]; // [rsp+28h] [rbp-20h] BYREF

  v5 = (**a4)(a4, &stru_180623778, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, pv);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)sub_1801E3DE8(v7, v6, pv) )
      {
        v5 = IStream_Write(pstm, pv, 0x10u);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v9 + 48LL))(v9, pstm, 1LL);
      }
      else
      {
        v5 = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
