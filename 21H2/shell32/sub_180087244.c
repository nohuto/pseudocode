/*
 * XREFs of sub_180087244 @ 0x180087244
 * Callers:
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180051734 @ 0x180051734 (sub_180051734.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802A60F4 @ 0x1802A60F4 (sub_1802A60F4.c)
 */

bool __fastcall sub_180087244(const WCHAR *a1, char a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  char v9; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v10[7]; // [rsp+29h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-31h] BYREF
  __int64 v12; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+44h] [rbp-1Dh]
  _QWORD v14[3]; // [rsp+48h] [rbp-19h] BYREF
  __int16 v15; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER v16; // [rsp+68h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+27h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+3Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  const WCHAR *v21; // [rsp+C8h] [rbp+67h] BYREF

  v21 = a1;
  v14[2] = 0LL;
  v14[0] = retaddr;
  v10[0] = 0;
  v15 = 119;
  v14[1] = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  sub_180051734(dword_180706C10, 1u);
  sub_180087AB0(&v12);
  if ( (a2 & 2) == 0 )
  {
    v11 = 0LL;
    v17 = 0LL;
    sub_180059270(&v16, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers", 0x3Fu, 0x3Eu);
    v3 = sub_1802A60F4(v17, &v11);
    v17 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 125LL;
LABEL_4:
      sub_1800D1940(retaddr, v5, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v3);
      sub_18001757C(&v11);
      goto LABEL_7;
    }
    v7 = v11;
    v9 = 0;
    v8 = sub_18004FAD4(&hstringHeader, &v21);
    v3 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v7 + 56LL))(v7, v8[1].Reserved.Reserved1, &v9);
    v19 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 127LL;
      goto LABEL_4;
    }
    if ( v9 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 72LL))(v11, v10);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 130LL;
        goto LABEL_4;
      }
    }
    sub_18001757C(&v11);
  }
  v4 = 0;
LABEL_7:
  if ( v4 < 0 )
    sub_180202C24((unsigned int)v4, &v12, 10014385LL, v14);
  if ( v12 )
    *(_DWORD *)(v12 + 16) = v13;
  return v10[0] != 0;
}
