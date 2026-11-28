/*
 * XREFs of Internal_EnumSystemLocales @ 0x180012860
 * Callers:
 *     EnumSystemLocalesEx @ 0x180081800 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesA @ 0x18008C7B0 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesW @ 0x1800EE330 (EnumSystemLocalesW.c)
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsValidLocale @ 0x180076E10 (IsValidLocale.c)
 *     OpenExtendedLocaleKey @ 0x1800818B8 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180081A60 (OpenCustomLocaleKey.c)
 *     UnicodeOrASCIIFromUnicode @ 0x18008C270 (UnicodeOrASCIIFromUnicode.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned __int64, __int64, const wchar_t *, _QWORD),
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v7; // ebx
  char v8; // r14
  unsigned int v10; // eax
  int v11; // r13d
  BOOL v12; // eax
  ULONG v13; // r12d
  NTSTATUS v14; // eax
  int v15; // r12d
  int v16; // r15d
  HANDLE v17; // rbx
  ULONG v18; // edi
  ULONG v19; // edx
  HANDLE v20; // rcx
  bool v21; // cf
  __int64 v22; // rdi
  signed int v23; // edi
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned int v29; // ebx
  int v30; // eax
  __int64 v31; // rdi
  int v32; // eax
  int v33; // r14d
  unsigned int v34; // ebx
  __int64 LocHashNode; // rax
  _WORD *v37; // rdx
  char v38; // cl
  __int64 v39; // rax
  DWORD v40; // ecx
  __int64 NamedLocaleHashNode; // rax
  __int64 v42; // r8
  int v43; // eax
  unsigned int v44; // ebx
  bool v45; // zf
  const wchar_t *v46; // r8
  __int64 v47; // rdx
  _BYTE *v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // ebx
  bool v51; // zf
  int v52; // edi
  int v53; // eax
  unsigned int v54; // r8d
  _WORD *v55; // rdx
  char v56; // cl
  __int64 v57; // rax
  int v58; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)(v5 + 36) = a3;
  *(_QWORD *)(v5 + 24) = a1;
  *(_DWORD *)(v5 + 8) = 0;
  v7 = a4;
  *(_DWORD *)v5 = a4;
  v8 = a2;
  if ( !a1 )
  {
    v40 = 87;
    goto LABEL_111;
  }
  if ( a4 )
  {
    v10 = 55;
    if ( a2 )
      v10 = a2;
    v8 = v10;
    if ( (v10 & 0xFFFFFFC8) == 0 )
    {
      v11 = (v10 >> 2) & 1;
      *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v11;
      v12 = (v10 & 0x21) != 0;
      *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = (v8 & 0x11) != 0;
      goto LABEL_7;
    }
  }
  else if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
  {
    v11 = a2 & 4;
    *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v11;
    v12 = a2 != 4;
    *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v12;
    if ( (a2 & 1) != 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 1LL;
      goto LABEL_59;
    }
LABEL_7:
    *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v12;
    *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
    if ( a4 )
    {
      if ( (v8 & 0x32) != 0 )
      {
        OpenCustomLocaleKey();
        if ( hCustomLocaleKey )
        {
          v13 = 0;
          v14 = NtEnumerateValueKey(
                  hCustomLocaleKey,
                  0,
                  KeyValueFullInformation,
                  (PVOID)(v5 + 288),
                  0x213u,
                  (PULONG)(v5 + 12));
          if ( v14 != -2147483622 )
          {
            while ( v14 >= 0 )
            {
              *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                       + 0x134
                       + 2
                       * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
              NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308));
              v42 = NamedLocaleHashNode;
              if ( NamedLocaleHashNode )
              {
                v43 = *(_DWORD *)(NamedLocaleHashNode + 68);
                if ( ((v43 & 2) != 0
                   || *(_DWORD *)v42 == 1281
                   || *(_DWORD *)v42 == 1534
                   || *(_DWORD *)v42 == 2305
                   || *(_DWORD *)v42 == 2559)
                  && (v43 & 0x10000) == 0 )
                {
                  v44 = v43 & 0x3F;
                  v45 = (v43 & 0x10) != 0 ? (v8 & 0x12) == 0 : (v8 & 0x22) == 0;
                  if ( !v45
                    && !(unsigned int)StringCchCopyW(
                                        (unsigned __int16 *)(v5 + 64),
                                        0x55uLL,
                                        *(const unsigned __int16 **)(v42 + 8))
                    && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 0x18))(
                         v5 + 64,
                         v44,
                         a5) != 1 )
                  {
                    return 1LL;
                  }
                }
              }
              ++v13;
              memset_0((void *)(v5 + 288), 0, 0x214uLL);
              v14 = NtEnumerateValueKey(
                      hCustomLocaleKey,
                      v13,
                      KeyValueFullInformation,
                      (PVOID)(v5 + 288),
                      0x213u,
                      (PULONG)(v5 + 12));
              if ( v14 == -2147483622 )
              {
                v7 = *(_DWORD *)v5;
                goto LABEL_11;
              }
            }
            v7 = *(_DWORD *)v5;
          }
        }
      }
LABEL_11:
      *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
      goto LABEL_12;
    }
LABEL_59:
    if ( GetUserDefaultLCID() == 3072 )
    {
      v46 = L"00000c00";
      v47 = 8LL;
      if ( a3 )
      {
        *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0;
        *(_OWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = *(_OWORD *)L"00000c00";
      }
      else
      {
        v48 = (_BYTE *)(v5 + 64);
        do
        {
          v47 = (unsigned int)(v47 - 1);
          *v48++ = *v46++;
        }
        while ( (int)v47 > 0 );
        *v48 = 0;
      }
      if ( a1(v5 + 64, v47, v46, 0LL) != 1 )
        return 1LL;
    }
LABEL_12:
    v15 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
    if ( v7 )
    {
      v16 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
      if ( v15 || v16 )
      {
        OpenExtendedLocaleKey();
        v17 = hExtendedLocaleKey;
        if ( hExtendedLocaleKey )
        {
          v18 = 0;
          memset_0((void *)(v5 + 288), 0, 0x214uLL);
          v19 = 0;
          v20 = v17;
          while ( NtEnumerateValueKey(v20, v19, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 12)) >= 0 )
          {
            *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x134
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
            v49 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308));
            if ( v49 && (*(_DWORD *)(v49 + 68) & 0x8000) != 0 )
            {
              v50 = *(_DWORD *)(v49 + 68) & 0x3F;
              v51 = (*(_BYTE *)(v49 + 68) & 0x10) != 0 ? v16 == 0 : v15 == 0;
              if ( !v51
                && !(unsigned int)StringCchCopyW(
                                    (unsigned __int16 *)(v5 + 64),
                                    0x55uLL,
                                    *(const unsigned __int16 **)(v49 + 8))
                && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x18))(
                     v5 + 64,
                     v50,
                     a5) != 1 )
              {
                return 1LL;
              }
            }
            ++v18;
            memset_0((void *)(v5 + 288), 0, 0x214uLL);
            v20 = hExtendedLocaleKey;
            v19 = v18;
          }
        }
        v7 = *(_DWORD *)v5;
      }
    }
    if ( v11 | v15 | *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
    {
      v21 = word_1802B823A != 0;
      *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
      if ( !v21 )
        goto LABEL_33;
      v22 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
      while ( 1 )
      {
        v23 = *(_DWORD *)(v22 + qword_1802B8258 + 4);
        if ( !v7 && v23 == 4096 || v23 < 0 )
          goto LABEL_31;
        v24 = qword_1802B8260;
        v25 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
        v26 = *(unsigned __int16 *)(v25 + qword_1802B8258);
        v27 = qword_1802B8260 + 2 * v26;
        v28 = FindNamedLocaleHashNode(v27 + 2);
        if ( v28 )
          v29 = *(_DWORD *)(v28 + 68) & 0x3F;
        else
          v29 = 16
              * (*(_WORD *)((unsigned __int16)word_1802B8240 * *(unsigned __int16 *)(v25 + qword_1802B8258 + 2)
                          + qword_1802B8248
                          + 24) & 1)
              + 17;
        v30 = *(_DWORD *)v5;
        if ( (v23 & 0xF0000) != 0 || v23 == 1034 && v30 )
        {
          if ( *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) )
          {
            v29 = v8 & 8 | 4;
LABEL_38:
            if ( v30 )
            {
              if ( StringCchCopyNW(
                     (STRSAFE_LPWSTR)(v5 + 64),
                     0x55uLL,
                     (STRSAFE_PCNZWCH)(v27 + 2),
                     *(unsigned __int16 *)(v24 + 2 * v26)) )
              {
LABEL_109:
                v40 = 1009;
                goto LABEL_111;
              }
              if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x18))(
                     v5 + 64,
                     v29,
                     a5) != 1 )
                return 1LL;
            }
            else if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) || IsValidLocale(v23, 1u) )
            {
              *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0;
              v37 = (_WORD *)(v5 + 78);
              do
              {
                v38 = v23;
                v23 = (unsigned int)v23 >> 4;
                *v37-- = (v38 & 0xF) + ((v38 & 0xFu) < 0xA ? 48 : 87);
              }
              while ( (unsigned __int64)v37 >= v5 + 64 );
              v39 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 64,
                      v5 + 240);
              if ( (*(unsigned int (__fastcall **)(__int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18))(v39) != 1 )
                return 1LL;
            }
          }
        }
        else if ( (v29 & 0x10) != 0 || v23 == 127 )
        {
          if ( *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
            goto LABEL_38;
        }
        else if ( *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
        {
          goto LABEL_38;
        }
        v7 = *(_DWORD *)v5;
LABEL_31:
        v31 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
        ++*(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        v22 = v31 + 8;
        v32 = (unsigned __int16)word_1802B823A;
        *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v22;
        if ( *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) >= v32 )
        {
          v15 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
LABEL_33:
          v33 = *(_DWORD *)v5;
          v34 = 0x2000;
          while ( 2 )
          {
            LocHashNode = GetLocHashNode(v34, 1);
            if ( !LocHashNode )
            {
LABEL_35:
              v34 += 1024;
              if ( v34 > 0x4C00 )
                return 1LL;
              continue;
            }
            break;
          }
          v52 = *(_DWORD *)(LocHashNode + 68);
          if ( (v52 & 0x10) != 0 || v34 == 127 )
          {
            if ( !*(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
              goto LABEL_35;
          }
          else if ( !v15 )
          {
            goto LABEL_35;
          }
          if ( (v52 & 0x10000) != 0 )
          {
            if ( v33 )
            {
              if ( (unsigned int)StringCchCopyW(
                                   (unsigned __int16 *)(v5 + 64),
                                   0x55uLL,
                                   *(const unsigned __int16 **)(LocHashNode + 8)) )
                goto LABEL_109;
              v53 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 0x18))(
                      v5 + 64,
                      v52 & 0x3D | 2u,
                      a5);
            }
            else
            {
              v54 = v34;
              *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0;
              v55 = (_WORD *)(v5 + 78);
              do
              {
                v56 = v54;
                v54 >>= 4;
                *v55-- = (v56 & 0xF) + ((v56 & 0xFu) < 0xA ? 48 : 87);
              }
              while ( (unsigned __int64)v55 >= v5 + 64 );
              v57 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 64,
                      v5 + 240);
              v53 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18))(v57);
            }
            if ( v53 != 1 )
              return 1LL;
          }
          goto LABEL_35;
        }
      }
    }
    return 1LL;
  }
  v40 = 1004;
LABEL_111:
  SetLastError_0(v40);
  return 0LL;
}
