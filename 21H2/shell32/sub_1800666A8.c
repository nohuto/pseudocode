/*
 * XREFs of sub_1800666A8 @ 0x1800666A8
 * Callers:
 *     sub_180068760 @ 0x180068760 (sub_180068760.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800666A8(__int64 a1)
{
  unsigned int v2; // edi
  HRESULT v3; // ebx
  HRESULT v4; // eax
  DWORD v5; // ecx
  int v7; // eax
  IStream *value; // [rsp+20h] [rbp-28h] BYREF
  DWORD v9; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  value = 0LL;
  sub_180018090((__int64 *)&value);
  v3 = PSPropertyBag_ReadStream(*(IPropertyBag **)(a1 + 248), L"IconLayouts", &value);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
      goto LABEL_13;
    if ( v3 != -2147467259 )
      goto LABEL_14;
  }
  if ( v3 == -2147467259 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  if ( value )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 16));
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940(retaddr, 78LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v7);
LABEL_14:
      v2 = v3;
      goto LABEL_7;
    }
  }
  v4 = PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 248), L"IconNameVersion", &v9);
  v5 = 0;
  if ( v4 >= 0 )
    v5 = v9;
  *(_DWORD *)(a1 + 224) = v5;
LABEL_7:
  sub_180018090((__int64 *)&value);
  return v2;
}
