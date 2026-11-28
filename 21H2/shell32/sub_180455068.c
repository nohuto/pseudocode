/*
 * XREFs of sub_180455068 @ 0x180455068
 * Callers:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180454ED4 @ 0x180454ED4 (sub_180454ED4.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180455068(__int64 a1, unsigned int a2, int a3)
{
  _QWORD **v6; // r15
  int v7; // r14d
  HRESULT result; // eax
  PCWSTR v9; // r14
  char v10; // bl
  __int64 v11; // rax
  void *v12; // rbx
  __int64 v13; // rax
  void *v14; // rbx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh]
  _QWORD v17[18]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[8]; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v21[20]; // [rsp+108h] [rbp+8h] BYREF
  _WORD v22[264]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v23[264]; // [rsp+340h] [rbp+240h] BYREF

  v6 = (_QWORD **)sub_180040E20(*(_QWORD *)(a1 + 176), a2);
  v7 = sub_1800BFBFC((*v6)[5]);
  memset(v17, 0, sizeof(v17));
  v15 = 152;
  v16 = 0x4000;
  if ( a3
    || (result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 912) + 792LL))(
                   *(_QWORD *)(a1 + 912),
                   1LL,
                   a2,
                   &v15),
        result >= 0)
    && v7 != LODWORD(v17[15]) )
  {
    LODWORD(v17[15]) = v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*v6[1] + 24LL))(
      v6[1],
      0LL,
      &rpkey,
      &propvarIn,
      v18);
    v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, _BYTE *))(*v6[1] + 24LL))(
      v6[1],
      0LL,
      &unk_180624A50,
      &pvar,
      v18);
    v10 = PropVariantToUInt32WithDefault(&pvar, 0);
    sub_180092E30(v22, 260LL, (__int64)v9);
    v16 |= 1u;
    v23[0] = 0;
    v17[0] = v22;
    LODWORD(v17[1]) = 260;
    if ( LODWORD(v17[15]) && ((*(_DWORD *)(a1 + 1032) & 0x20000000) != 0 || (v10 & 0x20) == 0) )
    {
      sub_18001BF64(LODWORD(v17[15]), v21, 0x14u);
      if ( (v10 & 0x20) == 0 )
      {
        v11 = sub_180025884((__int64)hInstance, 6481LL, v9, v21);
        v12 = (void *)v11;
        if ( v11 )
        {
          sub_180092E30(v22, 260LL, v11);
          LocalFree(v12);
        }
      }
      if ( (*(_DWORD *)(a1 + 1032) & 0x20000000) != 0 )
      {
        v16 |= 4u;
        v17[4] = 0x4000000040LL;
        v13 = sub_180025884((__int64)hInstance, 6485LL, v21);
        v14 = (void *)v13;
        if ( v13 )
        {
          v16 |= 0x8000u;
          sub_180092E30(v23, 260LL, v13);
          v17[16] = v23;
          LocalFree(v14);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 912) + 800LL))(
      *(_QWORD *)(a1 + 912),
      1LL,
      a2,
      &v15);
    PropVariantClear(&propvarIn);
    return PropVariantClear(&pvar);
  }
  return result;
}
