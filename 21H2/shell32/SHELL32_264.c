/*
 * XREFs of SHELL32_264 @ 0x1802684D0
 * Callers:
 *     SHELL32_260 @ 0x1802684A0 (SHELL32_260.c)
 *     sub_1803383BC @ 0x1803383BC (sub_1803383BC.c)
 *     sub_1803AB420 @ 0x1803AB420 (sub_1803AB420.c)
 *     sub_1803D7F78 @ 0x1803D7F78 (sub_1803D7F78.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18026752C @ 0x18026752C (sub_18026752C.c)
 *     sub_180267E30 @ 0x180267E30 (sub_180267E30.c)
 */

__int64 __fastcall SHELL32_264(__int64 a1, void *a2, __int64 a3, OLECHAR *a4, IID *riid, void **ppv)
{
  BSTR bstrVal; // rbx
  unsigned int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF

  pvarg.pRecInfo = 0LL;
  bstrVal = a4;
  *ppv = 0LL;
  *(_OWORD *)&pvarg.vt = 0LL;
  if ( (a4
     || a3
     && a1
     && (*(int (__fastcall **)(__int64, void *, __int64, VARIANTARG *))(*(_QWORD *)a1 + 136LL))(a1, a2, a3, &pvarg) >= 0
     && pvarg.vt == 8
     && (bstrVal = pvarg.bstrVal) != 0LL)
    && ((unsigned __int64)bstrVal < 0x10000 || *bstrVal) )
  {
    v10 = sub_180114470(0x8E0uLL);
    if ( v10 )
      v11 = (void *)sub_18026752C((__int64)v10, (unsigned __int64)bstrVal, a1, a2);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_1805D07D0, riid, ppv);
      sub_180267E30((volatile signed __int32 *)v11);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
