/*
 * XREFs of sub_1800A0204 @ 0x1800A0204
 * Callers:
 *     sub_1800880A0 @ 0x1800880A0 (sub_1800880A0.c)
 *     sub_1800881B0 @ 0x1800881B0 (sub_1800881B0.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 * Callees:
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_180057DA8 @ 0x180057DA8 (sub_180057DA8.c)
 *     sub_1800856D0 @ 0x1800856D0 (sub_1800856D0.c)
 *     sub_1800857E8 @ 0x1800857E8 (sub_1800857E8.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 *     sub_180085BEC @ 0x180085BEC (sub_180085BEC.c)
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_1800A00E0 @ 0x1800A00E0 (sub_1800A00E0.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     sub_1800A1770 @ 0x1800A1770 (sub_1800A1770.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027EBCC @ 0x18027EBCC (sub_18027EBCC.c)
 *     sub_1802A69B8 @ 0x1802A69B8 (sub_1802A69B8.c)
 *     sub_1802A7F78 @ 0x1802A7F78 (sub_1802A7F78.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A0204(__int64 a1, __int64 *a2, const WCHAR *a3, LPWSTR *a4)
{
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  LPVOID v13; // r15
  WCHAR *v14; // rbx
  HLOCAL v15; // rsi
  __int64 v16; // rcx
  char *v17; // r15
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  WCHAR *v20; // rcx
  unsigned __int64 v21; // rsi
  _WORD *v22; // rdx
  unsigned __int64 v23; // r14
  char *v24; // r15
  __int16 v25; // ax
  _WORD *v26; // rax
  WCHAR *v27; // rax
  __int64 v28; // rcx
  __int64 v30; // rcx
  int v31; // edi
  int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  LPWSTR v36; // rax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  char v38; // [rsp+60h] [rbp-A0h]
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v41; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v48[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v49[4]; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v50[40]; // [rsp+E0h] [rbp-20h] BYREF

  *a4 = 0LL;
  v38 = 0;
  pv = 0LL;
  v7 = *a2;
  v8 = -1LL;
  v44 = -1LL;
  v45 = -1LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPVOID *))(v7 + 32))(
         a2,
         L"UserChoice",
         L"ProgId",
         &pv);
  if ( v9 < 0 )
  {
LABEL_52:
    StringSid = 0LL;
    sub_180088D6C((void **)&StringSid, 0LL);
    StringSid = 0LL;
    if ( (int)sub_1800A15B8(v30, &StringSid) >= 0 && pv )
      sub_180051CB0(
        (__int64)L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s",
        a3,
        pv,
        StringSid);
    if ( StringSid )
      LocalFree(StringSid);
    goto LABEL_46;
  }
  lpString1 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPCWCH *))(*a2 + 32))(
         a2,
         L"UserChoice",
         L"Hash",
         &lpString1);
  if ( v9 >= 0 )
  {
    v47 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))*a2)(a2, &unk_18061F680, &v47);
    if ( v9 < 0 )
    {
LABEL_41:
      v28 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_43;
    }
    hKey = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v47 + 32LL))(v47, 131097LL, &hKey);
    if ( v9 < 0 || (v9 = sub_1800A00E0(hKey, v10, (__int64)v48), v9 < 0) )
    {
LABEL_39:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_41;
    }
    v13 = pv;
    v14 = 0LL;
    v41 = 0LL;
    StringSid = 0LL;
    v9 = sub_1800A1628(v12, v11, 0LL, &hMem);
    if ( v9 >= 0 )
    {
      v15 = hMem;
      if ( !ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) )
        v9 = sub_1800B4744(v16);
      LocalFree(v15);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_1800A1770(StringSid, a3, v13, v48, &v41);
      v14 = (WCHAR *)v41;
    }
    if ( StringSid )
      LocalFree(StringSid);
    if ( v9 >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, v14, -1, 0) != 2 )
      {
        v38 = 1;
        v31 = (int)lpString1;
        v32 = (int)pv;
        sub_1800857E8((__int64)v50, (__int64)"UserAssocVerifyHash");
        v50[0] = (volatile signed __int32 *)off_1805D9EC8;
        sub_1802A7F78((unsigned int)v50, v32, (_DWORD)a3, v31, (__int64)v14);
        if ( (qword_180705B40 & 0x8000000000LL) != 0 )
          sub_1800856D0(v33, (__int64)&unk_18064B6F0, (__int64)a3, (__int64)pv);
        v41 = 0LL;
        sub_180088D6C(&v41, 0LL);
        v41 = 0LL;
        v9 = sub_1800A15B8(v34, &v41);
        if ( v9 >= 0 )
        {
          bIgnoreCase[0] = v48[0];
          sub_180051CB0(
            (__int64)L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
            a3,
            pv,
            v41,
            *(_QWORD *)bIgnoreCase,
            v48[1],
            v48[2],
            v48[3],
            v48[4],
            v48[5],
            lpString1,
            v14);
          if ( sub_180057DA8((LPCWSTR)v41) )
          {
            v9 = sub_18027EBCC(&pv, a4);
          }
          else
          {
            StringSid = 0LL;
            sub_1800AF488(&StringSid, 0LL);
            if ( (int)sub_1800864AC(a3, (__int64)pv, (__int64 *)&StringSid) < 0 )
            {
              v9 = -2147024894;
              sub_1802A69B8(v35, a3);
            }
            else
            {
              v36 = StringSid;
              StringSid = 0LL;
              *a4 = v36;
            }
            if ( StringSid )
              CoTaskMemFree(StringSid);
          }
        }
        sub_180085914((__int64)v50, 0);
        if ( v41 )
          LocalFree(v41);
        v50[0] = (volatile signed __int32 *)off_1805D9EC8;
        sub_180085B48(v50);
        sub_180085BEC((__int64)v50);
        goto LABEL_37;
      }
      *a4 = 0LL;
      v17 = (char *)pv;
      if ( pv )
      {
        memset(v49, 0, 24);
        v18 = v44;
        if ( v44 == -1 )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( *((_WORD *)pv + v18) );
        }
        v19 = -1LL;
        do
          ++v19;
        while ( *((_WORD *)pv + v19) );
        if ( v18 == -1LL )
        {
          v18 = v19;
          v8 = v19;
        }
        else if ( v18 < v19 )
        {
          v8 = v18;
        }
        else
        {
          do
            ++v8;
          while ( *((_WORD *)pv + v8) );
        }
        v9 = sub_1800A1D20(v49, v18);
        v20 = (WCHAR *)v49[0];
        if ( v9 < 0 )
          goto LABEL_33;
        v21 = v18 + 1;
        if ( v21 - 1 > 0x7FFFFFFE )
        {
          if ( !v21 )
            goto LABEL_33;
        }
        else if ( v8 <= 0x7FFFFFFE )
        {
          v22 = (_WORD *)v49[0];
          v23 = v8 - v21;
          v24 = &v17[-v49[0]];
          do
          {
            if ( !(v23 + v21) )
              break;
            v25 = *(_WORD *)((char *)v22 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v22++ = v25;
            --v21;
          }
          while ( v21 );
          v26 = v22 - 1;
          if ( v21 )
            v26 = v22;
          *v26 = 0;
          goto LABEL_33;
        }
        *(_WORD *)v49[0] = 0;
LABEL_33:
        if ( v9 >= 0 )
        {
          v27 = v20;
          v20 = 0LL;
          *a4 = v27;
        }
        if ( v20 )
          CoTaskMemFree(v20);
        goto LABEL_37;
      }
      v9 = -2147023728;
    }
LABEL_37:
    if ( v14 )
      CoTaskMemFree(v14);
    goto LABEL_39;
  }
LABEL_43:
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( v9 < 0 && !v38 )
    goto LABEL_52;
LABEL_46:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v44 = 0LL;
  v45 = 0LL;
  return (unsigned int)v9;
}
