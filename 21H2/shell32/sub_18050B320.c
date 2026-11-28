/*
 * XREFs of sub_18050B320 @ 0x18050B320
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050B04C @ 0x18050B04C (sub_18050B04C.c)
 *     sub_18050B0A0 @ 0x18050B0A0 (sub_18050B0A0.c)
 *     sub_18050C118 @ 0x18050C118 (sub_18050C118.c)
 *     sub_18050C5A8 @ 0x18050C5A8 (sub_18050C5A8.c)
 *     sub_18050C950 @ 0x18050C950 (sub_18050C950.c)
 *     sub_18050DA14 @ 0x18050DA14 (sub_18050DA14.c)
 */

__int64 __fastcall sub_18050B320(__int64 a1, const WCHAR *a2, VARIANTARG *a3)
{
  signed int v3; // r12d
  int v7; // ebx
  WCHAR *v8; // rcx
  PWSTR v9; // rax
  __int64 v10; // r15
  __int64 v11; // r8
  LPCWSTR *v12; // r13
  __int64 v13; // rax
  int v14; // eax
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[528]; // [rsp+260h] [rbp+160h] BYREF

  v3 = 0;
  v7 = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)v7;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
           qword_180703C30,
           v18,
           260LL,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v18, psz, 260LL) )
      sub_180092E30(psz, 260LL, (__int64)v18);
LABEL_7:
    v8 = psz;
LABEL_26:
    v7 = sub_1800F7C64(v8, (__int64)a3);
LABEL_42:
    if ( v7 >= 0 )
      return (unsigned int)sub_18050DA14(a3);
    return (unsigned int)v7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    v7 = sub_18050C5A8(a1 - 48);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = *(WCHAR **)(a1 + 5456);
    if ( v8 )
      goto LABEL_26;
    v8 = *(WCHAR **)(a1 + 5440);
    if ( v8 )
      goto LABEL_26;
    v7 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
           qword_180703C30,
           psz,
           260LL,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"Background_TILE") )
  {
    if ( !qword_180703C30 )
      return (unsigned int)v7;
    pclsid.Data1 = 8;
    v7 = (*(__int64 (__fastcall **)(__int64, CLSID *, _QWORD))(*(_QWORD *)qword_180703C30 + 48LL))(
           qword_180703C30,
           &pclsid,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    a3->lVal = *(_DWORD *)&pclsid.Data2;
    a3->vt = 19;
    goto LABEL_42;
  }
  if ( !(unsigned int)sub_18050B04C(a2) )
  {
    if ( !(unsigned int)sub_18050B0A0(a2) )
      return (unsigned int)v7;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( aSp0[v11] );
    v12 = (LPCWSTR *)&off_1805FDF58;
    *(_QWORD *)&pclsid.Data1 = (-(__int64)(StrCmpNIW_0(a2, L"SP_1", v11) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
    while ( 1 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( aSp0[v13] );
      if ( !lstrcmpiW(&a2[(unsigned int)v13], *v12) )
        break;
      ++v3;
      v12 += 4;
      if ( (unsigned int)v3 >= 6 )
        return (unsigned int)v7;
    }
    a3->vt = 11;
    do
      ++v10;
    while ( aSp0[v10] );
    if ( StrCmpNIW_0(L"POLI", a2, v10) )
      v14 = *(_DWORD *)(a1 + 8 * (v3 + *(_QWORD *)&pclsid.Data1));
    else
      v14 = *(_DWORD *)(a1 + 8LL * v3 + 5352);
    v7 = 0;
    a3->iVal = -(v14 != 0);
    goto LABEL_42;
  }
  v7 = sub_18050C950(a1 - 48);
  if ( v7 >= 0 )
  {
    sub_180092E30(psz, 260LL, (__int64)(a2 + 6));
    v7 = SHCLSIDFromString(psz, &pclsid);
    if ( v7 >= 0 )
    {
      v9 = StrChrW_0(a2 + 8, 0x3Au);
      if ( !v9 )
        v9 = StrChrW_0(a2 + 8, 0x3Bu);
      v7 = -2147467259;
      if ( v9 )
      {
        v7 = sub_18050C118(a1 - 48, &pclsid, v9 + 1);
        if ( v7 >= 0 )
        {
          v8 = (WCHAR *)v18;
          goto LABEL_26;
        }
      }
    }
  }
  return (unsigned int)v7;
}
