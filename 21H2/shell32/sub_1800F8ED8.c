/*
 * XREFs of sub_1800F8ED8 @ 0x1800F8ED8
 * Callers:
 *     sub_1800F8E10 @ 0x1800F8E10 (sub_1800F8E10.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F8D7C @ 0x1800F8D7C (sub_1800F8D7C.c)
 *     sub_1800FA428 @ 0x1800FA428 (sub_1800FA428.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802EEAE4 @ 0x1802EEAE4 (sub_1802EEAE4.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800F8ED8(__int64 a1, _QWORD *a2)
{
  char v4; // si
  int v5; // eax
  _DWORD *v6; // r14
  __int64 v7; // rcx
  char *v9; // r15
  LONGLONG llVal; // r14
  LPWSTR FileNameW; // rax
  char v12; // r14
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*(_BYTE *)(a1 + 164) )
    sub_1800FA428();
  v5 = *(_DWORD *)(a1 + 160);
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 152) )
      break;
    v6 = (_DWORD *)sub_180049680(*(int **)(a1 + 144), v5);
    memset(pszPath, 0, 0x208uLL);
    sub_180092E30(pszPath, 260LL, (__int64)(v6 + 9));
    sub_1800F8D7C(
      (__int64)pszPath,
      -v6[6],
      (__int64)v6 + 2 * (unsigned int)v6[7] + 36,
      (__int64)v6 + 2 * (unsigned int)v6[8] + 36,
      1,
      a2);
    if ( !(unsigned int)SHCORE_190(&unk_1806254F0) && !(unsigned int)SHCORE_190(&unk_180625500) )
      goto LABEL_7;
    v9 = (char *)v6 + 2 * (unsigned int)v6[7];
    llVal = 0LL;
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 0;
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48))(
           *(_QWORD *)(a1 + 48),
           &stru_18061F098,
           &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, VARIANTARG *))(*(_QWORD *)v13 + 136LL))(
             v13,
             *a2,
             &xmmword_180637838,
             &pvarg) >= 0 )
        llVal = pvarg.llVal;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    FileNameW = PathFindFileNameW(pszPath);
    v12 = sub_1802EEAE4(v9 + 36, FileNameW, llVal);
    if ( !v12 )
    {
      CoTaskMemFree((LPVOID)*a2);
      *a2 = 0LL;
    }
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( v12 )
    {
LABEL_7:
      v15[0] = 0;
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7
        && (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 24LL))(
             v7,
             *a2,
             0x100000LL,
             0LL,
             v15) >= 0
        && (v15[0] & 0x100000) != 0 )
      {
        CoTaskMemFree((LPVOID)*a2);
        *a2 = 0LL;
      }
      else
      {
        v4 = 1;
      }
    }
    v5 = ++*(_DWORD *)(a1 + 160);
  }
  while ( !v4 );
  return v4;
}
