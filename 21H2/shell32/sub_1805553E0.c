/*
 * XREFs of sub_1805553E0 @ 0x1805553E0
 * Callers:
 *     sub_180555690 @ 0x180555690 (sub_180555690.c)
 *     sub_180556744 @ 0x180556744 (sub_180556744.c)
 *     sub_18055BE90 @ 0x18055BE90 (sub_18055BE90.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057CAF0 @ 0x18057CAF0 (sub_18057CAF0.c)
 *     sub_18057D090 @ 0x18057D090 (sub_18057D090.c)
 */

__int64 __fastcall sub_1805553E0(IStream *pstm, __int64 a2, __int64 a3)
{
  HRESULT v5; // edi
  int *v6; // rsi
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  void (__fastcall ***v9)(_QWORD, const IID *, _OWORD *); // [rsp+28h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = (int *)sub_18057CAF0(a2, 0LL);
  if ( v6 )
  {
    v11 = 0LL;
    v8 = 0LL;
    v9 = (void (__fastcall ***)(_QWORD, const IID *, _OWORD *))a3;
    memset(v10, 0, sizeof(v10));
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    LODWORD(v8) = 0;
    sub_180048510(v6, (__int64)sub_1804AD030, (__int64)&v8);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstm, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        (**v9)(v9, &stru_18061F098, v10);
      v5 = sub_18057D090(v6, sub_180555110, pstm, *(_QWORD *)&v10[0]);
      sub_180034C40((__int64 *)v10);
    }
    sub_180034C40((__int64 *)&v9);
    sub_180054C10(v6);
  }
  return (unsigned int)v5;
}
