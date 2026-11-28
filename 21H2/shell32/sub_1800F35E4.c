/*
 * XREFs of sub_1800F35E4 @ 0x1800F35E4
 * Callers:
 *     sub_1800F33D0 @ 0x1800F33D0 (sub_1800F33D0.c)
 *     sub_18042DE50 @ 0x18042DE50 (sub_18042DE50.c)
 *     sub_18042DE70 @ 0x18042DE70 (sub_18042DE70.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1801023A0 @ 0x1801023A0 (sub_1801023A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 */

__int64 __fastcall sub_1800F35E4(IUnknown **a1)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // r9
  IUnknown *v6; // rbx
  unsigned int i; // ebx
  int v8; // [rsp+30h] [rbp-21h]
  IUnknown *punk; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h] BYREF
  DirectUI::DUIXmlParser *v12; // [rsp+50h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v15[24]; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = sub_1801023A0();
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(a1[27], &stru_180622420, &stru_180622420, &ppvOut);
    if ( v2 >= 0 )
    {
      punk = 0LL;
      v10 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, IUnknown **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &punk, &v10);
      v14 = 0;
      v2 = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14), v14) )
      {
        v2 = sub_180058B40(hInstance, 8u, 1LL, v5, 0LL, (DirectUI::DUIXmlParser *)&v12);
        if ( v2 >= 0 )
        {
          v6 = punk;
          IUnknown_Set(a1 + 36, 0LL);
          IUnknown_Set(a1 + 37, v6);
          for ( i = 0; i < v14; ++i )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   i,
                   &stru_180620708,
                   &v11);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v15);
              if ( v2 >= 0 )
              {
                v2 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, PROPVARIANT *))punk->lpVtbl[1].Release)(
                       punk,
                       v15,
                       &pvar);
                if ( v2 >= 0 )
                {
                  LOBYTE(v8) = 0;
                  sub_180430C9C(a1, v15, &pvar, 0LL, v12, v8);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v12);
        }
      }
      else
      {
        IUnknown_Set(a1 + 36, 0LL);
        IUnknown_Set(a1 + 37, 0LL);
      }
      sub_180034C40((__int64 *)&punk);
      sub_180034C40(&v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
