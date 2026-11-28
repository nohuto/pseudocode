/*
 * XREFs of sub_18053273C @ 0x18053273C
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1801F1984 @ 0x1801F1984 (sub_1801F1984.c)
 *     sub_18029AEA4 @ 0x18029AEA4 (sub_18029AEA4.c)
 *     SHELL32_891 @ 0x18029B130 (SHELL32_891.c)
 *     sub_18044AD18 @ 0x18044AD18 (sub_18044AD18.c)
 *     sub_18051FC2C @ 0x18051FC2C (sub_18051FC2C.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 *     sub_1805237F0 @ 0x1805237F0 (sub_1805237F0.c)
 *     sub_180532480 @ 0x180532480 (sub_180532480.c)
 *     sub_1805324A0 @ 0x1805324A0 (sub_1805324A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053273C(__int64 (__fastcall *a1)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // edi
  char v5; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&stru_180626AA8, 0LL, 5u, &stru_180617AA0, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(punk, &stru_180677778, &stru_180636BD8, &ppvOut);
    if ( Instance >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v5 = a1(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v5 );
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)Instance;
}
