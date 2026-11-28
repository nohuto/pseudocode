/*
 * XREFs of sub_1800A3070 @ 0x1800A3070
 * Callers:
 *     sub_1800A2B90 @ 0x1800A2B90 (sub_1800A2B90.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D0D54 @ 0x1802D0D54 (sub_1802D0D54.c)
 */

__int64 __fastcall sub_1800A3070(__int64 a1, const WCHAR *a2, void *a3, int a4, _QWORD *a5)
{
  int v5; // edi
  _UNICODE_STRING *p_DestinationString; // rcx
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  PLSA_TRANSLATED_NAME v13; // rdi
  PSID v14; // r13
  PLSA_REFERENCED_DOMAIN_LIST v15; // r14
  __int64 v16; // rdx
  SID_NAME_USE Use; // ecx
  BOOL v18; // ebx
  BOOL v19; // esi
  __int64 DomainIndex; // rax
  _WORD *v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  signed __int64 v25; // r10
  __int16 v26; // cx
  _WORD *v27; // rdx
  __int64 v28; // r8
  __m128i Name; // xmm1
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // xmm1_8
  unsigned __int64 v32; // r10
  __int16 v33; // ax
  _WORD *v34; // rax
  __int64 v35; // rcx
  char *v36; // rdx
  __int64 v37; // rax
  signed __int64 v38; // r8
  __int16 v39; // r10
  __int64 v40; // rax
  _WORD *v41; // rcx
  __int64 v42; // r11
  _WORD *v43; // rcx
  __int16 v44; // dx
  __int64 v46; // rcx
  PLSA_TRANSLATED_NAME Names; // [rsp+40h] [rbp-C0h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sids; // [rsp+50h] [rbp-B0h] BYREF
  PVOID PolicyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  __m128i pszStr1; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v56[392]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v57[528]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v5 = a4;
  Sids = a3;
  if ( a5 )
    *a5 = 0LL;
  p_DestinationString = 0LL;
  if ( a2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v7 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  v10 = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    Names = 0LL;
    ReferencedDomains = 0LL;
    if ( (qword_180705B40 & 0x40000) != 0 )
      sub_180085790(v8, &stru_18064AB20, v9, 1u, (PEVENT_DATA_DESCRIPTOR)&pszStr1);
    v10 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (qword_180705B40 & 0x40000) != 0 )
      sub_180085790(v11, &stru_18064A830, v12, 1u, (PEVENT_DATA_DESCRIPTOR)&pszStr1);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306253 )
    {
LABEL_58:
      LsaClose(PolicyHandle);
      if ( v10 >= 0 )
        return (unsigned int)v10;
      goto LABEL_80;
    }
    v13 = Names;
    v14 = Sids;
    v15 = ReferencedDomains;
    if ( a5 )
      *a5 = 0LL;
    LODWORD(v16) = nChar;
    if ( !nChar )
    {
      if ( LoadStringW(hInstance, 0x230Du, Buffer, 16) )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( Buffer[v16] );
        nChar = v16;
      }
      else
      {
        v10 = sub_1800B4744(v46);
        if ( v10 < 0 )
          goto LABEL_78;
        LODWORD(v16) = nChar;
      }
    }
    Use = v13->Use;
    v18 = ((v13->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias;
    v19 = ((Use - 5) & 0xFFFFFFFC) != 0 || Use == SidTypeDeletedAccount;
    DomainIndex = v13->DomainIndex;
    if ( (int)DomainIndex < 0 || (unsigned int)DomainIndex >= v15->Entries )
    {
      v19 = 0;
    }
    else if ( v19 )
    {
      pszStr1 = (__m128i)v15->Domains[DomainIndex].Name;
      if ( (_DWORD)v16 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1
        && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v16) )
      {
        v19 = 0;
      }
    }
    if ( v18 )
    {
      v21 = v57;
      v22 = (unsigned __int64)v13->Name.Length >> 1;
      v23 = 257LL;
      v24 = v22;
      v25 = (char *)v13->Name.Buffer - v57;
      while ( v24 )
      {
        v26 = *(_WORD *)((char *)v21 + v25);
        if ( !v26 )
          break;
        *v21 = v26;
        --v24;
        ++v21;
        if ( !--v23 )
        {
          --v21;
          break;
        }
      }
      *v21 = 0;
      if ( v19 )
      {
        v27 = v56;
        v28 = 386LL;
        Name = (__m128i)v15->Domains[v13->DomainIndex].Name;
        v30 = _mm_cvtsi128_si32(Name);
        v31 = _mm_srli_si128(Name, 8).m128i_u64[0];
        v32 = ((unsigned __int64)v30 >> 1) - 386;
        while ( v32 + v28 )
        {
          v33 = *(_WORD *)((char *)v27 + v31 - (_QWORD)v56);
          if ( !v33 )
            break;
          *v27++ = v33;
          if ( !--v28 )
          {
            --v27;
            break;
          }
        }
        *v27 = 0;
        v34 = v56;
        v35 = 386LL;
        while ( *v34 )
        {
          ++v34;
          if ( !--v35 )
            goto LABEL_42;
        }
        v36 = (char *)&v56[386 - v35];
        v37 = 2147483646LL;
        v38 = (char *)L"\\" - v36;
        while ( v37 )
        {
          v39 = *(_WORD *)&v36[v38];
          if ( !v39 )
            break;
          *(_WORD *)v36 = v39;
          --v37;
          v36 += 2;
          if ( !--v35 )
          {
            v36 -= 2;
            break;
          }
        }
        *(_WORD *)v36 = 0;
LABEL_42:
        v40 = 386LL;
        v41 = v56;
        while ( *v41 )
        {
          ++v41;
          if ( !--v40 )
            goto LABEL_54;
        }
        v42 = 386 - v40;
        v43 = &v56[386 - v40];
        while ( v22 )
        {
          v44 = *(_WORD *)((char *)v43 + 720 - (2 * v42 - 64));
          if ( !v44 )
            break;
          *v43 = v44;
          --v22;
          ++v43;
          if ( !--v40 )
          {
            --v43;
            break;
          }
        }
        *v43 = 0;
      }
      else
      {
        sub_180092E30(v56, 386LL, (__int64)v57);
      }
LABEL_54:
      v5 = a4;
      v10 = sub_1800A3500(a1, v57, v56, v14, a4, a5);
      goto LABEL_55;
    }
    v10 = -2147023559;
LABEL_78:
    v5 = a4;
LABEL_55:
    if ( v10 >= 0 )
      v10 = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    goto LABEL_58;
  }
LABEL_80:
  if ( (v5 & 0x10000000) != 0 )
    v10 = sub_1802D0D54(v8, Sids, v9, a5);
  if ( v10 >= 0 )
    return 1;
  return (unsigned int)v10;
}
