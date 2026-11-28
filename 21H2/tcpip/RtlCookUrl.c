/*
 * XREFs of RtlCookUrl @ 0x1C0231FF8
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C0230840 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C014C07C (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C0232598 (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C0232E70 (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C02330F4 (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C02331D0 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  int v6; // esi
  _WORD *v8; // rdi
  int v9; // eax
  int v10; // r12d
  __int64 v11; // r8
  _WORD *v12; // r15
  __int64 v13; // r14
  unsigned __int64 v14; // rax
  _WORD *v15; // rax
  int v16; // r14d
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // r13
  _WORD *v20; // rdx
  _WORD *v21; // r8
  bool v22; // zf
  __int64 v23; // r12
  NTSTATUS v24; // edi
  __int64 v25; // r15
  const WCHAR *v26; // r14
  unsigned __int16 v28; // [rsp+60h] [rbp-39h] BYREF
  _WORD *v29; // [rsp+68h] [rbp-31h] BYREF
  int v30; // [rsp+70h] [rbp-29h]
  _WORD *v31; // [rsp+78h] [rbp-21h] BYREF
  int v32; // [rsp+80h] [rbp-19h]
  __int64 v33; // [rsp+88h] [rbp-11h] BYREF
  __int64 v34; // [rsp+90h] [rbp-9h] BYREF
  PCWSTR S; // [rsp+98h] [rbp-1h] BYREF
  _WORD *v36; // [rsp+A0h] [rbp+7h]
  PCWSTR Terminator; // [rsp+100h] [rbp+67h] BYREF
  int v38; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int16 v39; // [rsp+110h] [rbp+77h] BYREF
  unsigned __int16 v40; // [rsp+118h] [rbp+7Fh] BYREF

  LOBYTE(v39) = a3;
  v38 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  v33 = 0LL;
  LOWORD(Terminator) = 0;
  v8 = (_WORD *)(v4 + v5);
  v34 = 0LL;
  v40 = 0;
  S = 0LL;
  v28 = 0;
  v29 = 0LL;
  LOWORD(v38) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  v39 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v39, &v39);
  v32 = v9;
  if ( v9 )
  {
    v10 = 443;
    if ( v9 == 1 )
      v10 = 80;
    v30 = v10;
    v31 = (_WORD *)(v5 + 2LL * v39);
    UrlpLocateAuthorityParts(
      v5 + 2 * v39,
      v8 - v31,
      (unsigned int)&v33,
      (unsigned int)&Terminator,
      (__int64)&v34,
      (__int64)&v40,
      (__int64)&S,
      (__int64)&v28,
      (__int64)&v29,
      (__int64)&v38,
      (__int64)&v31);
    v12 = v29;
    if ( !v29 )
    {
LABEL_11:
      v15 = v31;
      v16 = (int)v31;
      v17 = v31;
      if ( v31 != v8 )
      {
        v18 = v31;
        do
        {
          LODWORD(v11) = (unsigned __int16)*v15;
          v17 = v18;
          if ( (_WORD)v11 == 63 )
            break;
          if ( (_WORD)v11 == 35 )
            break;
          v15 = v18 + 1;
          v18 = v15;
          v17 = v15;
        }
        while ( v15 != v8 );
      }
      v39 = 0;
      v29 = 0LL;
      v19 = v17 - v31;
      v20 = v17;
      if ( v19 <= 0 )
        LOWORD(v19) = 0;
      if ( *v15 == 63 )
      {
        if ( v17 != v8 )
        {
          v21 = v17;
          do
          {
            v20 = v21;
            if ( *v15 == 35 )
              break;
            v15 = v21 + 1;
            v21 = v15;
            v20 = v15;
          }
          while ( v15 != v8 );
        }
        v29 = v17;
        v11 = v20 - v17;
        if ( v11 > 0 )
        {
          v39 = v20 - v17;
          v29 = v17;
        }
      }
      v22 = *v15 == 35;
      LOWORD(v23) = 0;
      v36 = 0LL;
      if ( v22 )
      {
        v36 = v20;
        v23 = v8 - v20;
      }
      if ( (v6 & 1) != 0 && (_WORD)Terminator )
      {
        v24 = UrlpTransferString(v33, (unsigned __int16)Terminator, v11, 0, a4 + 16);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && v40 )
      {
        v24 = UrlpTransferString(v34, v40, v11, 0, a4 + 32);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v25 = v28;
        if ( v28 )
        {
          v26 = S;
          if ( (v6 & 8) != 0 && v28 >= 2u && *S == 91 && S[v28 - 1] == 93 )
          {
            Terminator = 0LL;
            v24 = RtlIpv6StringToAddressW(S + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v24 < 0 )
              goto LABEL_65;
            if ( Terminator != &v26[v25 - 1] )
              return (unsigned int)v24;
            LOBYTE(v6) = v6 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v6 & 0x10) != 0 )
          {
            Terminator = 0LL;
            if ( RtlIpv4StringToAddressW(v26, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
            {
              LOBYTE(v6) = v6 & 0xFB;
              *(_DWORD *)(a4 + 4) |= 0x10u;
            }
          }
          if ( (v6 & 4) != 0 )
          {
            v24 = UrlpTransferString((_DWORD)v26, (unsigned __int16)v25, v11, 0, a4 + 48);
            if ( v24 < 0 )
              goto LABEL_65;
            *(_DWORD *)(a4 + 4) |= 4u;
          }
          v16 = (int)v31;
        }
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v19 )
      {
        v24 = UrlpTransferString(v16, (unsigned __int16)v19, v11, 0, a4 + 72);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) == 0 || !v39 )
        goto LABEL_59;
      v24 = UrlpTransferString((_DWORD)v29, v39, v11, 0, a4 + 88);
      if ( v24 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_59:
        if ( (v6 & 0x80u) == 0 || !(_WORD)v23 )
          goto LABEL_63;
        v24 = UrlpTransferString((_DWORD)v36, (unsigned __int16)v23, v11, 0, a4 + 104);
        if ( v24 >= 0 )
        {
          *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_63:
          v24 = 0;
          *(_DWORD *)(a4 + 8) = v32;
          *(_DWORD *)(a4 + 64) = v30;
          return (unsigned int)v24;
        }
      }
LABEL_65:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v24;
    }
    v13 = (unsigned __int16)v38;
    v29 = 0LL;
    if ( (_WORD)v38 == 1 && *v12 == 42 )
    {
      v30 = -1;
      goto LABEL_11;
    }
    v14 = UrlpStringToULongLong((_DWORD)v12, (unsigned __int16)v38, v11, 0, (__int64)&v29);
    if ( v14 <= 0xFFFF && v29 == &v12[v13] )
    {
      v30 = (unsigned __int16)v14;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
