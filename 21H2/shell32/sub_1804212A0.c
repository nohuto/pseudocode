/*
 * XREFs of sub_1804212A0 @ 0x1804212A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180421D04 @ 0x180421D04 (sub_180421D04.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804212A0(__int64 a1, __int64 a2, __int64 a3, HICON *a4, _QWORD *a5, unsigned int a6)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, void *, __int64 *); // rbx
  int v10; // ebx
  HGDIOBJ v11; // rcx
  HGDIOBJ v12; // rcx
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v8 + 136LL);
  sub_180055200((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( v9(v8, &unk_180622628, &v18) < 0 )
    goto LABEL_18;
  pstm = 0LL;
  v15 = 0LL;
  sub_18001757C(&v15);
  sub_180018090((__int64 *)&pstm);
  v10 = sub_180421D04(*(_QWORD *)(a1 + 16), v18, &pstm);
  if ( v10 >= 0 )
  {
    if ( a4 )
    {
      ho = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HGDIOBJ *, _BYTE *, __int64 *))(*(_QWORD *)v15 + 24LL))(
              v15,
              (unsigned __int16)a6,
              &ho,
              v17,
              &v15);
      if ( v10 >= 0 )
        v10 = sub_180075398((unsigned __int16)a6, ho, a4);
      IStream_Reset(pstm);
      v11 = ho;
      ho = 0LL;
      if ( v11 )
        DeleteObject(v11);
    }
    if ( v10 >= 0 && a5 )
    {
      ho = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HGDIOBJ *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
              v15,
              HIWORD(a6),
              &ho,
              v17);
      if ( v10 < 0 || (v10 = sub_180075398(HIWORD(a6), ho, a5), v10 < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0LL;
        }
      }
      v12 = ho;
      ho = 0LL;
      if ( v12 )
        DeleteObject(v12);
    }
  }
  sub_18001757C(&v15);
  sub_180018090((__int64 *)&pstm);
  if ( v10 < 0 )
LABEL_18:
    v10 = -2147467263;
  sub_180055200((__int64)&v18);
  return (unsigned int)v10;
}
