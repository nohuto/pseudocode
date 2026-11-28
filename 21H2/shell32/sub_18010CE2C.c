/*
 * XREFs of sub_18010CE2C @ 0x18010CE2C
 * Callers:
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 *     sub_1800F2EB0 @ 0x1800F2EB0 (sub_1800F2EB0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237B54 @ 0x180237B54 (sub_180237B54.c)
 *     sub_1802EEFD8 @ 0x1802EEFD8 (sub_1802EEFD8.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_1804363AC @ 0x1804363AC (sub_1804363AC.c)
 *     sub_1805450F4 @ 0x1805450F4 (sub_1805450F4.c)
 *     sub_180545230 @ 0x180545230 (sub_180545230.c)
 */

__int64 __fastcall sub_18010CE2C(__int64 a1)
{
  volatile __int64 *v1; // r14
  LPVOID *v3; // rdi
  __int64 v4; // rsi
  HRESULT Str; // ebx
  int v7; // [rsp+28h] [rbp-E0h]
  int v8; // [rsp+30h] [rbp-D8h]
  int v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR value[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = (volatile __int64 *)(a1 + 360);
  *(_BYTE *)(a1 + 384) = *(_QWORD *)(a1 + 360) != 0LL;
  sub_180048740((volatile __int64 *)(a1 + 360), 0LL);
  v3 = (LPVOID *)(a1 + 368);
  CoTaskMemFree(*(LPVOID *)(a1 + 368));
  v4 = a1 + 376;
  *(_QWORD *)(a1 + 368) = 0LL;
  sub_1800593E8((_QWORD *)(a1 + 376), 0LL);
  Str = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_180620988, &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( (unsigned int)sub_180048740(v1, value) )
      {
        Str = sub_180237B54(value, &punk);
        if ( Str >= 0 )
        {
          Str = PROPSYS_408(&rpkey, 1LL, &stru_180618118, &v11);
          if ( Str >= 0 )
          {
            Str = sub_1804363AC(punk, v7, v8, v9, (__int64)&v10);
            if ( Str >= 0 )
            {
              if ( (unsigned __int8)sub_1805450F4(v10) || !(unsigned __int8)sub_180545230(v10) )
              {
                CoTaskMemFree(*v3);
                sub_1802EEFD8(value, 1LL, v3);
              }
              else
              {
                Str = sub_1802EF3FC(v10, 0LL, v4);
                if ( Str < 0 )
                  Str = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v10)(v10, &stru_180619E58, v4);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Str;
}
