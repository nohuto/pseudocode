/*
 * XREFs of sub_1800A0ED8 @ 0x1800A0ED8
 * Callers:
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_18024A03C @ 0x18024A03C (sub_18024A03C.c)
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_180085CFC @ 0x180085CFC (sub_180085CFC.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A0ED8(__int64 a1)
{
  int v2; // r14d
  _QWORD *v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // eax
  const WCHAR *v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  int v11; // ecx
  const WCHAR *v12; // rdx
  unsigned __int64 v13; // rbx
  LPVOID *i; // rsi
  __int64 v16; // r8
  LPVOID v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-48h]
  __int128 v19; // [rsp+40h] [rbp-40h]
  char v20; // [rsp+50h] [rbp-30h]
  _UNKNOWN **v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v22[2]; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v2 = sub_1800A0610((__int64)&v17, *(const WCHAR **)(a1 + 48));
  if ( v2 < 0 )
  {
    v10 = v18;
  }
  else
  {
    v3 = (_QWORD *)(a1 + 200);
    v4 = *(_QWORD *)(a1 + 48);
    v5 = *(_QWORD *)(a1 + 56);
    v6 = QuerySourceCreateFromKey(v5, v4, 0LL, &unk_18061EEC0, a1 + 200);
    if ( v6 < 0 )
      v6 = SHCORE_127(v5, v4, 0LL, 512LL, &unk_18061EEC0, a1 + 200);
    if ( v6 == -2147024894 )
    {
      v6 = sub_180085CFC(a1);
      if ( v6 >= 0 )
        v6 = sub_18008843C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), v16, a1 + 200);
    }
    v7 = 0LL;
    if ( v6 >= 0 || (v10 = v18, v18 > 1) )
    {
      *(_OWORD *)v22 = 0LL;
      pv = 0LL;
      v21 = &off_1805B3278;
      v7 = sub_180086C9C(a1, (__int64)&v21, &v17, 0);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
      if ( v22[1] )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22[1] + 16LL))(v22[1]);
      v9 = v22[0];
      v22[0] = 0LL;
      CoTaskMemFree(v9);
      v10 = v18;
    }
    v2 = -2147023741;
    v11 = *(_DWORD *)(a1 + 220);
    if ( v7 )
    {
      if ( (v11 & 4) == 0
        || CompareStringOrdinal(*(LPCWCH *)(a1 + 48), -1, v7, -1, 1) != 2
        || *v3
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v3 + 56LL))(*v3, 0LL, L"URL Protocol") >= 0 )
      {
        v12 = v7;
LABEL_12:
        v2 = sub_180088920(a1, (__int64)v12, 0);
      }
    }
    else if ( (v11 & 4) != 0 && (v11 & 1) == 0 )
    {
      v12 = L"Unknown";
      goto LABEL_12;
    }
  }
  v13 = 0LL;
  for ( i = (LPVOID *)v17; v13 < v10; ++v13 )
    CoTaskMemFree(i[v13]);
  if ( i )
  {
    CoTaskMemFree(i);
    v17 = 0LL;
  }
  v18 = 0LL;
  *((_QWORD *)&v19 + 1) = 0LL;
  sub_18003D200((__int64)&v17);
  return (unsigned int)v2;
}
