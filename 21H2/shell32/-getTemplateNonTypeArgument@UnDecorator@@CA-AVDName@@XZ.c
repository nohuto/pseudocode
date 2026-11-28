/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4
 * Callers:
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802482D0 @ 0x1802482D0 (sub_1802482D0.c)
 *     sub_180248C24 @ 0x180248C24 (sub_180248C24.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  const WCHAR *v7; // rsi
  int v8; // r15d
  const WCHAR *v9; // r15
  __int64 v10; // rsi
  const WCHAR **v11; // rbx
  unsigned __int64 v12; // rdi
  const WCHAR *v13; // rax
  LPWSTR *v14; // rcx
  WCHAR *v15; // rcx
  const WCHAR *v16; // rsi
  char v17; // r12
  const WCHAR *v18; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v20; // r15
  const WCHAR *v21; // rsi
  __int64 v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  bool v25; // zf
  char v26; // al
  unsigned __int64 i; // r14
  unsigned __int64 j; // r14
  char v30; // r12
  unsigned __int64 v31; // r15
  __int64 v32; // rcx
  const WCHAR *v33; // rax
  const WCHAR *v34; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-79h] BYREF
  LPVOID v36; // [rsp+40h] [rbp-71h] BYREF
  __int64 v37; // [rsp+48h] [rbp-69h]
  __int128 v38; // [rsp+50h] [rbp-61h]
  char v39; // [rsp+60h] [rbp-51h]
  LPCWSTR psz; // [rsp+68h] [rbp-49h] BYREF
  LPVOID v41; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-39h]
  __int128 v43; // [rsp+80h] [rbp-31h]
  char v44; // [rsp+90h] [rbp-21h]
  _UNKNOWN **v45; // [rsp+98h] [rbp-19h] BYREF
  LPVOID v46[2]; // [rsp+A0h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-1h]
  _UNKNOWN **v48; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v49; // [rsp+C0h] [rbp+Fh]
  __int64 v50; // [rsp+D0h] [rbp+1Fh]

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 192) & 0x8000) != 0 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, (PHKEY)&ppwsz) )
    {
      *(_QWORD *)(a1 + 56) = ppwsz;
      goto LABEL_3;
    }
    v2 = sub_1800B4744(v32);
  }
  if ( v2 < 0 )
    return (unsigned int)v2;
LABEL_3:
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 56);
  if ( (int)QuerySourceCreateFromKey(v4, v3, 0LL, &unk_18061EEC0, a1 + 208) < 0 )
    SHCORE_127(v4, v3, 0LL, 512LL, &unk_18061EEC0, a1 + 208);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v5 = *(_DWORD *)(a1 + 192) & 0x8000;
  v6 = *(_QWORD *)(a1 + 208);
  v7 = *(const WCHAR **)(a1 + 48);
  v8 = sub_180047CC0((__int64)&v36, 2uLL);
  if ( v8 < 0 )
  {
    v12 = v37;
    v11 = (const WCHAR **)v36;
    goto LABEL_18;
  }
  psz = 0LL;
  if ( v6 && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, 0LL, &psz) >= 0 )
  {
    v9 = psz;
    v10 = 0LL;
    v11 = (const WCHAR **)v36;
    v12 = v37;
    if ( v37 )
    {
      while ( CompareStringOrdinal(v11[v10], -1, v9, -1, 1) != 2 )
      {
        if ( ++v10 >= v12 )
          goto LABEL_9;
      }
      v13 = v11[v10];
    }
    else
    {
LABEL_9:
      v13 = 0LL;
    }
    if ( v13 || SHStrDupW(v9, &ppwsz) < 0 )
      goto LABEL_15;
    if ( v12 != *((_QWORD *)&v38 + 1) )
      goto LABEL_13;
    if ( (int)sub_180047CC0((__int64)&v36, v12 + 1) >= 0 )
    {
      v12 = v37;
      v11 = (const WCHAR **)v36;
LABEL_13:
      v37 = ++v12;
      v14 = (LPWSTR *)&v11[v12 - 1];
      if ( v14 )
        *v14 = ppwsz;
      goto LABEL_15;
    }
    CoTaskMemFree(ppwsz);
  }
  else if ( !v5 )
  {
    sub_1800882C0((__int64)&v36, v7);
  }
  v12 = v37;
  v11 = (const WCHAR **)v36;
LABEL_15:
  v8 = -2147024894;
  if ( v12 )
    v8 = 0;
  v15 = (WCHAR *)psz;
  psz = 0LL;
  CoTaskMemFree(v15);
LABEL_18:
  v16 = 0LL;
  v17 = 0;
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024894 )
    goto LABEL_45;
  *(_OWORD *)v46 = 0LL;
  pv = 0LL;
  v45 = &off_1805B26B0;
  v18 = *(const WCHAR **)(a1 + 48);
  if ( v18 && *v18 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 192) & 0x8000) == 0 )
    {
      ExtensionW = PathFindExtensionW(v18);
      if ( StrCmpICW(L".lnk", ExtensionW) )
      {
        v20 = PathFindExtensionW(*(LPCWSTR *)(a1 + 48));
        v21 = L".exe";
        while ( lstrcmpiW(v20, v21) )
        {
          v22 = -1LL;
          do
            ++v22;
          while ( v21[v22] );
          v21 += v22 + 1;
          if ( !*v21 )
            goto LABEL_28;
        }
      }
    }
    v17 = 1;
    v16 = *v11;
    if ( !*v11 )
    {
      v33 = L"Unknown";
      if ( (*(_BYTE *)(a1 + 220) & 1) != 0 )
        v33 = *v11;
      v16 = v33;
    }
    *(_BYTE *)(a1 + 216) = 1;
  }
  else
  {
LABEL_28:
    v16 = sub_180086C9C(a1, (__int64)&v45, &v36, 1u);
    v12 = v37;
    v11 = (const WCHAR **)v36;
  }
  v23 = pv;
  pv = 0LL;
  CoTaskMemFree(v23);
  if ( v46[1] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v46[1] + 16LL))(v46[1]);
  v24 = v46[0];
  v46[0] = 0LL;
  CoTaskMemFree(v24);
  if ( !v16 || (v25 = CompareStringOrdinal(v16, -1, L"Unknown", -1, 1) == 2, v26 = 1, v25) )
LABEL_45:
    v26 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  if ( !v26 && !v17 && (int)sub_180086FEC(*(const WCHAR **)(a1 + 48), &v41) >= 0 )
  {
    v30 = 0;
    v31 = 0LL;
    if ( v42 )
    {
      do
      {
        if ( !sub_180248C24(&v36, *((_QWORD *)v41 + v31)) && sub_18005AA0C(&v36, *((const WCHAR **)v41 + v31)) )
          v30 = 1;
        ++v31;
      }
      while ( v31 < v42 );
      if ( v30 )
      {
        v49 = 0LL;
        v50 = 0LL;
        v48 = &off_1805B26B0;
        v34 = sub_180086C9C(a1, (__int64)&v48, &v36, 1u);
        v16 = v34;
        if ( v34 )
          CompareStringOrdinal(v34, -1, L"Unknown", -1, 1);
        sub_1802482D0(&v48);
        v12 = v37;
        v11 = (const WCHAR **)v36;
      }
      else
      {
        v12 = v37;
        v11 = (const WCHAR **)v36;
      }
    }
  }
  if ( v16 )
    v2 = sub_180088920(a1, (__int64)v16, 0);
  else
    v2 = -2147023741;
  for ( i = 0LL; i < v42; ++i )
    CoTaskMemFree(*((LPVOID *)v41 + i));
  if ( v41 )
  {
    CoTaskMemFree(v41);
    v41 = 0LL;
  }
  v42 = 0LL;
  *((_QWORD *)&v43 + 1) = 0LL;
  for ( j = 0LL; j < v12; ++j )
    CoTaskMemFree((LPVOID)v11[j]);
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v2;
}
