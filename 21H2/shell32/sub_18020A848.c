/*
 * XREFs of sub_18020A848 @ 0x18020A848
 * Callers:
 *     sub_1802228D8 @ 0x1802228D8 (sub_1802228D8.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 *     sub_180589160 @ 0x180589160 (sub_180589160.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180209428 @ 0x180209428 (sub_180209428.c)
 *     sub_180215144 @ 0x180215144 (sub_180215144.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18020A848(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        const wchar_t *a4)
{
  int v7; // r15d
  __int64 result; // rax
  const wchar_t *v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  void *v13; // rbx
  int (__fastcall *v14)(_QWORD, void *, __int64 *); // rdi
  int v15; // eax
  int v16; // edx
  int v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  int v19; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v22; // [rsp+68h] [rbp-11h] BYREF
  __int128 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = a1;
  result = EdpGetIsManaged(a1);
  if ( (_DWORD)result )
  {
    memset(v21, 0, sizeof(v21));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = a4;
    v10 = sub_180026FF8((__int64)v21, (__int64)L"Destination can't handle EDP encrypted content. (%s)", v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 304, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v10);
LABEL_20:
      sub_180055200((__int64)v21);
      return v11;
    }
    pv = 0LL;
    sub_1800AF488(&pv, 0LL);
    v12 = sub_180209428(a3, &pv);
    v11 = v12;
    v13 = pv;
    if ( v12 < 0 )
    {
      sub_1800D1940((int)retaddr, 308, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v12);
      goto LABEL_18;
    }
    v17 = 0;
    v18 = 0LL;
    v14 = **a2;
    sub_18001757C(&v18);
    if ( v14(a2, &unk_180631E98, &v18) < 0
      || (v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL))(v18, &v17), v11 = v15, v15 >= 0) )
    {
      if ( v17 )
      {
        v11 = 0;
LABEL_17:
        sub_18001757C(&v18);
LABEL_18:
        if ( v13 )
          CoTaskMemFree(v13);
        goto LABEL_20;
      }
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      HIDWORD(v23) = 2;
      v15 = sub_180215144(v7, a3, (_DWORD)v13, v21[0], (__int64)&v22, (__int64)&v19);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v11 = v19 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v16 = 324;
    }
    else
    {
      v16 = 314;
    }
    sub_1800D1940((int)retaddr, v16, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v15);
    goto LABEL_17;
  }
  return result;
}
