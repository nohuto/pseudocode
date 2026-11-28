/*
 * XREFs of sub_18046B3E4 @ 0x18046B3E4
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802CAB28 @ 0x1802CAB28 (sub_1802CAB28.c)
 *     sub_180465904 @ 0x180465904 (sub_180465904.c)
 *     sub_18046A3A4 @ 0x18046A3A4 (sub_18046A3A4.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_18046B3E4(__int64 a1, IUnknown *a2, IUnknown *a3, int a4, int a5)
{
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rcx
  __int64 **v15; // rsi
  int v16; // edi
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-298h] BYREF
  int v21[7]; // [rsp+30h] [rbp-288h] BYREF
  int v22; // [rsp+4Ch] [rbp-26Ch]
  int v23; // [rsp+50h] [rbp-268h]

  if ( *(_DWORD *)(a1 + 172) )
    sub_180547514(a1);
  *(_DWORD *)(a1 + 168) = a4;
  v9 = (__int64 *)(a1 + 208);
  *(_DWORD *)(a1 + 172) = a5;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  if ( (unsigned int)sub_18046A3A4(v10, *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 208), v21)
    && (v21[0] = sub_18005E6AC(*v9) ? 16 : 128,
        (int)sub_1802CAB28((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v9, v11, &v20) >= 0) )
  {
    v12 = v20;
    v13 = HIDWORD(v20);
    v22 = HIDWORD(v20);
    v23 = v20;
  }
  else
  {
    v12 = v23;
    v13 = v22;
  }
  LODWORD(v20) = v12;
  v14 = *v9;
  *(_DWORD *)(a1 + 224) = v21[0];
  HIDWORD(v20) = v13;
  *(_QWORD *)(a1 + 232) = v20;
  v15 = (__int64 **)(a1 + 256);
  *(_BYTE *)(a1 + 240) = sub_18007FD18(v14);
  IUnknown_Set((IUnknown **)(a1 + 256), a3);
  v16 = sub_18000742C(*v9, (_QWORD *)(a1 + 216));
  if ( v16 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 176) )
    {
      v16 = SHStrDupW(*(LPCWSTR *)(a1 + 216), (LPWSTR *)(a1 + 264));
      if ( v16 >= 0 )
      {
        v17 = *(WCHAR **)(a1 + 264);
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        PathCchRemoveFileSpec(v17, v18 + 1);
      }
    }
    else if ( *v15 )
    {
      sub_180465904(*v15, (_QWORD *)(a1 + 264));
    }
  }
  return (unsigned int)v16;
}
