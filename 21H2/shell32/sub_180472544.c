/*
 * XREFs of sub_180472544 @ 0x180472544
 * Callers:
 *     sub_180472790 @ 0x180472790 (sub_180472790.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180473778 @ 0x180473778 (sub_180473778.c)
 *     sub_1805AAE14 @ 0x1805AAE14 (sub_1805AAE14.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180472544(__int64 a1, const OLECHAR *a2)
{
  int v4; // ebx
  int v5; // edx
  OLECHAR *v7; // rdi
  HRESULT v8; // eax
  LONG lVal; // ecx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *); // rsi
  int v12; // esi
  OLECHAR *v13; // [rsp+48h] [rbp-B8h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+2C8h] [rbp+1C8h]

  if ( !*(_QWORD *)(a1 + 1872) )
  {
    v4 = -2147418113;
    v5 = 321;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\shareptview.cpp", v4);
    return (unsigned int)v4;
  }
  sub_180473778(a1, 0LL);
  *(_DWORD *)(a1 + 1864) = 1;
  memset(psz, 0, 0x208uLL);
  v4 = sub_1805AAE14(psz, 260LL);
  if ( v4 < 0 )
  {
    v5 = 327;
    goto LABEL_3;
  }
  v7 = SysAllocString(psz);
  pvarg.vt = 0;
  v8 = VariantClear(&pvarg);
  lVal = pvarg.lVal;
  if ( v8 < 0 )
    lVal = v8;
  pvarg.lVal = lVal;
  pvarg.vt = 8;
  pvarg.llVal = (LONGLONG)SysAllocString(v7);
  if ( !pvarg.llVal && v7 )
  {
    pvarg.vt = 10;
    pvarg.lVal = -2147024882;
  }
  v10 = *(_QWORD *)(a1 + 1872);
  v11 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)v10 + 88LL);
  v13 = SysAllocString(a2);
  v12 = v11(v10, v13, 0LL, 0LL, 0LL, &pvarg);
  SysFreeString(v13);
  if ( v12 >= 0 )
  {
    SetTimer(*(HWND *)(a1 + 1824), 0x2AuLL, 0x7D0u, 0LL);
    v12 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 330, (int)"shell\\shell32\\shareptview.cpp", v12);
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  SysFreeString(v7);
  return (unsigned int)v12;
}
