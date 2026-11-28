/*
 * XREFs of sub_180596258 @ 0x180596258
 * Callers:
 *     sub_180292D80 @ 0x180292D80 (sub_180292D80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180596BB0 @ 0x180596BB0 (sub_180596BB0.c)
 *     sub_1805AC3EC @ 0x1805AC3EC (sub_1805AC3EC.c)
 */

__int64 __fastcall sub_180596258(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // eax
  void *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v5 = sub_1800C69B8(&v11, a2, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    sub_180055200((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v5 = sub_1805AC3EC(&v11);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_18067D178, 0LL, 1u, &stru_180651910, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      v8 = *(_QWORD *)ppv;
      v9 = sub_180596BB0(v11);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const IID *, _QWORD *))(v8 + 24))(
             v7,
             a1,
             v9,
             &stru_180619E58,
             a3);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  sub_1800A2B50(&v11);
  return (unsigned int)v6;
}
