/*
 * XREFs of sub_180454094 @ 0x180454094
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A80B0 @ 0x1800A80B0 (sub_1800A80B0.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801352A4 @ 0x1801352A4 (sub_1801352A4.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB1EC @ 0x1801EB1EC (sub_1801EB1EC.c)
 *     PropVariantClear @ 0x180206B7C (PropVariantClear.c)
 *     sub_180291658 @ 0x180291658 (sub_180291658.c)
 *     sub_180364DE4 @ 0x180364DE4 (sub_180364DE4.c)
 *     sub_18044E660 @ 0x18044E660 (sub_18044E660.c)
 *     sub_180452E1C @ 0x180452E1C (sub_180452E1C.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall sub_180454094(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r12
  int v5; // esi
  __int64 v6; // rcx
  const WCHAR *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  void *v10; // rcx
  char result; // al
  __int64 *v12; // rax
  __int64 v13; // rcx
  int v14; // r9d
  __int128 v15; // [rsp+30h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v18; // [rsp+50h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (_QWORD *)(a1 + 1072);
  sub_180035558((__int64 *)(a1 + 1072));
  CoTaskMemFree(*(LPVOID *)(a1 + 1080));
  *(_QWORD *)(a1 + 1080) = 0LL;
  v5 = 1;
  SHGetSetSettings(&v18, 0x2000u, 0);
  if ( (*(_WORD *)&v18 & 0x800) == 0 || !*(_QWORD *)(a2 + 32) )
    goto LABEL_14;
  v17 = 0LL;
  if ( (int)sub_180078A2C(a1, *(_DWORD *)(a2 + 44), &v17) >= 0 )
  {
    v7 = 0LL;
    if ( (*(_BYTE *)(a2 + 24) & 1) == 0 && **(_WORD **)(a2 + 32) )
      v7 = *(const WCHAR **)(a2 + 32);
    pv = 0LL;
    v8 = sub_180452E1C(v6, v17, v7, &pv);
    if ( v8 < 0 )
    {
      if ( v8 == -2147483638 )
      {
        v9 = v17;
        *v4 = v17;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        if ( v7 )
          SHStrDupW(v7, (LPWSTR *)(a1 + 1080));
      }
    }
    else
    {
      v5 = 0;
      sub_180092E30(*(_WORD **)(a2 + 32), *(int *)(a2 + 40), (__int64)pv);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  sub_1800056F0(&v17);
  if ( v5 )
LABEL_14:
    **(_WORD **)(a2 + 32) = 0;
  result = sub_1801352F4(dword_180703B78);
  if ( result )
  {
    try
    {
      v17 = 0LL;
      pv = &v17;
      v12 = sub_180291658((__int64 **)&pv);
      if ( (int)sub_18044E660(a1 + 72, *(_DWORD *)(a2 + 44), v12) >= 0 )
      {
        *(_WORD *)&v18 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, struct $D321FDA48A4D82B6F6ABB6499405B63E *, LPVOID *))(*(_QWORD *)v17 + 24LL))(
               v17,
               0LL,
               &qword_18061E6A0,
               &v18,
               &pv) >= 0
          && (_DWORD)pv == 1
          && sub_180364DE4(&v18) )
        {
          v15 = **(_OWORD **)&v18.uWin95Unused;
          if ( sub_1800A80B0(&v15, &qword_18062EC28) )
            sub_1801352A4(v13);
        }
        PropVariantClear((PROPVARIANT *)&v18);
      }
      result = sub_1801EB1EC(&v17);
    }
    catch ( ... )
    {
      return sub_18013527C((int)retaddr, 1810, (int)"shell\\shell32\\listviewhost.cpp", v14);
    }
  }
  return result;
}
