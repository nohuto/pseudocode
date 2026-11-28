/*
 * XREFs of sub_1800A0960 @ 0x1800A0960
 * Callers:
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1802B2460 @ 0x1802B2460 (sub_1802B2460.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_18005DF64 @ 0x18005DF64 (sub_18005DF64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045CC8C @ 0x18045CC8C (sub_18045CC8C.c)
 */

__int64 __fastcall sub_1800A0960(__int64 a1, _WORD *a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // rsi
  LPCRITICAL_SECTION v5; // rdi
  unsigned __int64 v8; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r15
  __int64 v10; // rbp
  __int64 v11; // rax
  bool v12; // zf
  __int64 v13; // r13
  unsigned int v14; // r12d
  unsigned int CriticalSection_high; // r10d
  unsigned int v16; // eax
  unsigned __int64 i; // r8
  int v18; // edx
  unsigned int v19; // eax
  __int64 *v20; // rdi
  int v21; // ecx
  __int64 v22; // rax
  void *v23; // rsi
  __int64 v24; // rax
  int v25; // edi
  PRTL_CRITICAL_SECTION_DEBUG v26; // rsi
  _LIST_ENTRY *Flink; // r15
  unsigned int v28; // edi
  unsigned int v29; // eax
  unsigned int v30; // r11d
  unsigned int v31; // eax
  __int64 *v32; // r15
  __int64 v33; // r12
  int v34; // ebp
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  LPWSTR *v38; // rdx
  unsigned __int64 v39; // rsi
  _RTL_CRITICAL_SECTION *v40; // rcx
  unsigned __int64 j; // rbx
  __int64 v43; // rdx
  LPWSTR *v44; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v45; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v46; // rsi
  _LIST_ENTRY *v47; // rax
  __int64 EntryCount; // rsi
  PRTL_CRITICAL_SECTION_DEBUG v49; // rcx
  int pcbData; // [rsp+30h] [rbp-78h]
  size_t v51; // [rsp+38h] [rbp-70h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-60h]
  LPWSTR v54; // [rsp+50h] [rbp-58h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0LL;
  v5 = ::lpCriticalSection;
  lpCriticalSection = ::lpCriticalSection;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v8 = 0LL;
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)a3 + 8 * v8++));
    while ( v8 < *(_QWORD *)(a3 + 8) );
    if ( *(_QWORD *)a3 )
    {
      CoTaskMemFree(*(LPVOID *)a3);
      *(_QWORD *)a3 = 0LL;
    }
    v5 = lpCriticalSection;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  EnterCriticalSection(v5);
  LODWORD(v54) = SHCORE_130(9LL);
  if ( v5[1].DebugInfo )
    goto LABEL_8;
  v45 = (_RTL_CRITICAL_SECTION_DEBUG *)sub_180114470(40LL, &unk_180704D38);
  v46 = v45;
  if ( v45 )
  {
    *(_QWORD *)&v45->Type = 0LL;
    v45->CriticalSection = 0LL;
    v45->ProcessLocksList.Flink = 0LL;
    v45->ProcessLocksList.Blink = 0LL;
    *(_QWORD *)&v45->EntryCount = 0LL;
  }
  else
  {
    v46 = 0LL;
  }
  v5[1].DebugInfo = v46;
  if ( !v46 )
  {
    v25 = -2147024882;
    goto LABEL_52;
  }
  LODWORD(v46->ProcessLocksList.Blink) = 8;
  *(_QWORD *)&v46->Type = 0LL;
  HIDWORD(v46->ProcessLocksList.Blink) = 16;
  v46->EntryCount = 24;
  v46->ProcessLocksList.Flink = 0LL;
  if ( is_mul_ok(0x1FuLL, 8uLL) )
  {
    v47 = (_LIST_ENTRY *)LocalAlloc(0x40u, 0xF8uLL);
    v46->ProcessLocksList.Flink = v47;
    if ( v47 )
    {
      v25 = 0;
      HIDWORD(v46->CriticalSection) = 31;
    }
    else
    {
      v25 = -2147024882;
    }
    if ( v25 >= 0 )
    {
      v5 = lpCriticalSection;
      v4 = 0LL;
LABEL_8:
      DebugInfo = v5[1].DebugInfo;
      v10 = -1LL;
      v11 = -1LL;
      do
        v12 = a2[++v11] == 0;
      while ( !v12 );
      v13 = 0LL;
      v14 = 2 * v11 + 2;
      if ( DebugInfo->ProcessLocksList.Flink )
      {
        CriticalSection_high = HIDWORD(DebugInfo->CriticalSection);
        if ( *(_QWORD *)&DebugInfo->Type )
        {
          v19 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))&DebugInfo->Type)(a2, v14, CriticalSection_high);
        }
        else
        {
          v16 = 314159269;
          for ( i = 0LL; i < v14; v16 ^= (v16 >> 2) + 2080 * v16 + v18 )
            v18 = *((unsigned __int8 *)a2 + i++);
          v19 = (v16 & 0x7FFFFFFF) % CriticalSection_high;
        }
        v20 = (__int64 *)*((_QWORD *)&DebugInfo->ProcessLocksList.Flink->Flink + v19);
        if ( v20 )
        {
          EntryCount = DebugInfo->EntryCount;
          while ( v14 != *((_DWORD *)v20 + 2) || memcmp(a2, (char *)v20 + EntryCount, v14) )
          {
            v20 = (__int64 *)*v20;
            if ( !v20 )
            {
              v4 = 0LL;
              goto LABEL_16;
            }
          }
          v4 = 0LL;
          if ( LODWORD(DebugInfo->ProcessLocksList.Blink) != 8 )
            goto LABEL_16;
          v21 = 0;
          v13 = *(__int64 *)((char *)v20 + HIDWORD(DebugInfo->ProcessLocksList.Blink));
        }
        else
        {
LABEL_16:
          v21 = -2147319765;
        }
        if ( v21 >= 0 )
        {
LABEL_36:
          v34 = (int)v54;
          if ( *(_DWORD *)v13 != (_DWORD)v54 || a4 )
          {
            if ( *(_QWORD *)(v13 + 16) )
            {
              do
                CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(v13 + 8) + 8 * v4++));
              while ( v4 < *(_QWORD *)(v13 + 16) );
            }
            v35 = *(void **)(v13 + 8);
            if ( v35 )
            {
              CoTaskMemFree(v35);
              *(_QWORD *)(v13 + 8) = 0LL;
            }
            *(_QWORD *)(v13 + 16) = 0LL;
            *(_QWORD *)(v13 + 32) = 0LL;
            if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
              sub_18005DF64(a2, v13 + 8);
            *(_DWORD *)v13 = v34;
          }
          v36 = 0x7FFFFFFFLL;
          if ( *(_QWORD *)(v13 + 16) <= 0x7FFFFFFFuLL )
            v36 = *(_QWORD *)(v13 + 16);
          v25 = sub_180047CC0(a3, v36 + 1);
          if ( v25 >= 0 )
          {
            v25 = SHStrDupW(a2, &ppwsz);
            if ( v25 >= 0 )
            {
              v37 = *(_QWORD *)(a3 + 8);
              v25 = 0;
              if ( v37 != *(_QWORD *)(a3 + 24) || (v25 = sub_180047CC0(a3, v37 + 1), v25 >= 0) )
              {
                v38 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*(_QWORD *)(a3 + 8))++);
                if ( v38 )
                  *v38 = ppwsz;
              }
              if ( v25 < 0 )
              {
                CoTaskMemFree(ppwsz);
              }
              else
              {
                v25 = 0;
                v39 = *(_QWORD *)(v13 + 16);
                if ( v39 )
                {
                  v25 = sub_180047CC0(a3, *(_QWORD *)(v13 + 16));
                  for ( j = 0LL; v25 >= 0; ++j )
                  {
                    if ( j >= v39 )
                      break;
                    v25 = SHStrDupW(*(LPCWSTR *)(*(_QWORD *)(v13 + 8) + 8 * j), &v54);
                    if ( v25 >= 0 )
                    {
                      v43 = *(_QWORD *)(a3 + 8);
                      v25 = 0;
                      if ( v43 != *(_QWORD *)(a3 + 24) || (v25 = sub_180047CC0(a3, v43 + 1), v25 >= 0) )
                      {
                        v44 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*(_QWORD *)(a3 + 8))++);
                        if ( v44 )
                          *v44 = v54;
                      }
                      if ( v25 < 0 )
                        CoTaskMemFree(v54);
                    }
                  }
                }
              }
            }
          }
          goto LABEL_52;
        }
        v5 = lpCriticalSection;
      }
      v22 = sub_180114470(40LL, &unk_180704D38);
      ppwsz = (LPWSTR)v22;
      v23 = (void *)v22;
      if ( v22 )
      {
        ppwsz = (LPWSTR)v22;
        *(_DWORD *)v22 = (_DWORD)v54 - 1;
        *(_QWORD *)(v22 + 8) = 0LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
        *(_QWORD *)(v22 + 32) = 0LL;
        v24 = -1LL;
        do
          v12 = a2[++v24] == 0;
        while ( !v12 );
        LODWORD(v51) = 0;
        v25 = sub_180044E20(
                (__int64)v5[1].DebugInfo,
                1,
                (unsigned __int8 *)a2,
                2 * (int)v24 + 2,
                &ppwsz,
                8,
                pcbData,
                v51);
        if ( v25 < 0 )
        {
          sub_18045CC8C(v23);
        }
        else
        {
          v26 = lpCriticalSection[1].DebugInfo;
          do
            v12 = a2[++v10] == 0;
          while ( !v12 );
          Flink = v26->ProcessLocksList.Flink;
          v28 = 2 * v10 + 2;
          v13 = 0LL;
          if ( Flink )
          {
            if ( *(_QWORD *)&v26->Type )
            {
              v31 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))&v26->Type)(
                      a2,
                      v28,
                      HIDWORD(v26->CriticalSection));
              Flink = v26->ProcessLocksList.Flink;
            }
            else
            {
              v29 = sub_18004682C((__int64)a2, v28);
              v31 = v29 % v30;
            }
            v32 = (__int64 *)*((_QWORD *)&Flink->Flink + v31);
            if ( !v32 )
              goto LABEL_94;
            v33 = v26->EntryCount;
            while ( v28 != *((_DWORD *)v32 + 2) || memcmp(a2, (char *)v32 + v33, v28) )
            {
              v32 = (__int64 *)*v32;
              if ( !v32 )
                goto LABEL_94;
            }
            if ( LODWORD(v26->ProcessLocksList.Blink) == 8 )
            {
              v25 = 0;
              v13 = *(__int64 *)((char *)v32 + HIDWORD(v26->ProcessLocksList.Blink));
            }
            else
            {
LABEL_94:
              v25 = -2147319765;
            }
          }
          else
          {
            v25 = -2147467259;
          }
        }
        if ( v25 < 0 )
          goto LABEL_52;
        v4 = 0LL;
        goto LABEL_36;
      }
      v25 = -2147024882;
LABEL_52:
      v40 = lpCriticalSection;
      goto LABEL_53;
    }
  }
  else
  {
    v25 = -2147024362;
  }
  v49 = lpCriticalSection[1].DebugInfo;
  if ( v49 )
    sub_18011498C(v49);
  v40 = lpCriticalSection;
  lpCriticalSection[1].DebugInfo = 0LL;
LABEL_53:
  LeaveCriticalSection(v40);
  return (unsigned int)v25;
}
