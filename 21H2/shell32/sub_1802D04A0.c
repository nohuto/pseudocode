/*
 * XREFs of sub_1802D04A0 @ 0x1802D04A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D0D54 @ 0x1802D0D54 (sub_1802D0D54.c)
 *     sub_1802D1428 @ 0x1802D1428 (sub_1802D1428.c)
 *     sub_1802D19C4 @ 0x1802D19C4 (sub_1802D19C4.c)
 */

__int64 __fastcall sub_1802D04A0(__int64 a1, const WCHAR *a2, __int64 a3, PSID *a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r12
  SIZE_T v11; // r8
  __int64 v12; // rcx
  char *v13; // rsi
  unsigned int v14; // eax
  signed int v15; // edi
  int v16; // eax
  BOOL v17; // r14d
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r15d
  unsigned int v24; // r13d
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // r8
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v30; // ecx
  LPVOID v31; // rcx
  _QWORD *v32; // r15
  __int64 v33; // rcx
  __int64 v34; // r8
  int v37; // [rsp+38h] [rbp-A1h]
  int v38; // [rsp+40h] [rbp-99h]
  PLSA_TRANSLATED_NAME Names; // [rsp+48h] [rbp-91h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+50h] [rbp-89h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-81h] BYREF
  PVOID PolicyHandle; // [rsp+60h] [rbp-79h] BYREF
  char *v43; // [rsp+68h] [rbp-71h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-59h] BYREF
  __int64 v46[2]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD *v47; // [rsp+C0h] [rbp-19h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = (unsigned int)a3;
  v37 = a3;
  *a6 = 0LL;
  v38 = a1;
  v47 = a6;
  if ( !(_DWORD)a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790(a1, &stru_180649C00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
  v11 = 0xFFFFFFFFLL;
  v12 = 16 * v8;
  v13 = 0LL;
  if ( (unsigned __int64)(16 * v8) > 0xFFFFFFFF )
  {
    v15 = -2147024362;
    v17 = 0;
  }
  else
  {
    v14 = v12 + 8;
    v43 = 0LL;
    if ( (int)v12 + 8 >= (unsigned int)v12 )
      v11 = v14;
    v15 = v14 < (unsigned int)v12 ? 0x80070216 : 0;
    if ( v14 >= (unsigned int)v12 )
    {
      v16 = sub_18004867C(v12, 1, v11, (void **)&v43);
      v13 = v43;
      v15 = v16;
      if ( v16 >= 0 )
      {
        *(_DWORD *)v43 = v8;
        if ( !RtlCreateUnicodeString(&DestinationString, a2) )
          v15 = -2147024882;
      }
    }
    v17 = 0;
    if ( v15 >= 0 )
    {
      Names = 0LL;
      ReferencedDomains = 0LL;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v18 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
      v15 = v18 | 0x10000000;
      if ( v18 >= 0 )
      {
        if ( (qword_180705B40 & 0x40000) != 0 )
          sub_180085790(v19, &stru_18064BF50, v20, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
        v23 = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
        v15 = v23;
        if ( (qword_180705B40 & 0x40000) != 0 )
          sub_180085790(v21, &stru_18064BF40, v22, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
        if ( (int)(v23 + 0x80000000) < 0 || v23 == -805306253 )
        {
          v15 = 0;
          v24 = 0;
          v17 = v23 >= 0;
          do
          {
            if ( v24 >= (unsigned int)v8 )
              break;
            v25 = 16LL * v24;
            v46[0] = (__int64)&v13[v25 + 16];
            v15 = sub_1802D1428(
                    v38 - 8,
                    (unsigned int)Names + 32 * v24,
                    (_DWORD)ReferencedDomains,
                    (unsigned int)a4[v24],
                    a5,
                    v46[0]);
            if ( v15 < 0 )
            {
              v17 = 0;
              *(_DWORD *)&v13[v25 + 8] = 0;
              if ( (a5 & 0x10000000) != 0 )
              {
                v32 = (_QWORD *)v46[0];
                v15 = sub_1802D0D54(v26, a4[v24], v27, v46[0]);
                if ( v15 < 0 )
                  *v32 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)&v13[v25 + 8] = 1;
              LODWORD(v43) = 0;
              WORD2(v43) = 2816;
              SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v24]);
              if ( SidIdentifierAuthority )
              {
                v30 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v43;
                if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v43 )
                  v30 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v43);
                if ( !v30 )
                {
                  v15 = CoCreateInstance(&stru_1806783A8, 0LL, 1u, &stru_180658B78, &ppv);
                  if ( v15 >= 0 )
                  {
                    CoTaskMemFree(*(LPVOID *)&v13[v25 + 16]);
                    v31 = ppv;
                    *(_QWORD *)&v13[v25 + 16] = 0LL;
                    v15 = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v31 + 56LL))(
                            v31,
                            a4[v24],
                            &v13[v25 + 16]);
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    if ( v15 < 0 )
                    {
                      if ( v15 == -2147023728 )
                      {
                        v15 = 0;
                      }
                      else
                      {
                        v17 = 0;
                        *(_DWORD *)&v13[v25 + 8] = 0;
                      }
                    }
                  }
                }
              }
              else
              {
                LastError = GetLastError();
                v15 = LastError;
                if ( LastError > 0 )
                  v15 = (unsigned __int16)LastError | 0x80070000;
              }
            }
            LODWORD(v8) = v37;
            ++v24;
          }
          while ( v15 >= 0 );
          v6 = v47;
        }
        LsaFreeMemory(Names);
        LsaFreeMemory(ReferencedDomains);
        LsaClose(PolicyHandle);
      }
      RtlFreeUnicodeString(&DestinationString);
      if ( v15 >= 0 )
        goto LABEL_45;
    }
  }
  sub_1802D19C4(v13);
  v13 = 0LL;
LABEL_45:
  *v6 = v13;
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790(v33, &stru_18064B3E0, v34, 1u, (PEVENT_DATA_DESCRIPTOR)&v47);
  if ( v15 < 0 )
    return (unsigned int)v15;
  else
    LOBYTE(v7) = !v17;
  return v7;
}
