/*
 * XREFs of sub_180017DE0 @ 0x180017DE0
 * Callers:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804DA868 @ 0x1804DA868 (sub_1804DA868.c)
 */

__int64 __fastcall sub_180017DE0(__int64 a1, LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v13 = 0LL;
  sub_180018090(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180620D70,
         &stru_180620D80,
         &v13);
  if ( v4 >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)sub_1804DA868(&v13, v14) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v13 + 32LL))(v13, a2);
      v4 = v11;
      if ( v11 < 0 )
      {
        v10 = (unsigned int)v11;
        v9 = 173LL;
LABEL_12:
        sub_1800D1940(retaddr, v9, "onecoreuap\\shell\\lib\\idllib.cpp", v10);
        goto LABEL_16;
      }
    }
    else
    {
      punk = 0LL;
      v6 = v14[0];
      sub_180018090(&punk);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v6 + 32LL))(
             v6,
             0LL,
             &riid,
             &punk);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 168LL;
LABEL_8:
        sub_1800D1940(retaddr, v8, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v7);
        sub_180018090(&punk);
LABEL_16:
        sub_18001757C(v14);
        goto LABEL_2;
      }
      v7 = SHGetIDListFromObject(punk, a2);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 169LL;
        goto LABEL_8;
      }
      sub_180018090(&punk);
    }
    if ( *a2 )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v4 = -2147023728;
    v9 = 176LL;
    v10 = 2147943568LL;
    goto LABEL_12;
  }
LABEL_2:
  sub_180018090(&v13);
  return (unsigned int)v4;
}
