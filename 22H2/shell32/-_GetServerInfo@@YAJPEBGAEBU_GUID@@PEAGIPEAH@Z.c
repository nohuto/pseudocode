/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x180084D34
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180085E24 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x1802ACD84 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802AD470 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // ebx
  signed int v7; // edi
  NTSTATUS v8; // eax
  signed int v9; // eax
  HANDLE v10; // r14
  bool v11; // r15
  int v12; // r12d
  int InformationToken; // eax
  signed int v14; // eax
  signed int v15; // r14d
  unsigned __int64 v16; // r10
  __int64 v17; // rcx
  WCHAR *v18; // rax
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // ax
  WCHAR *v25; // rax
  __int64 v26; // rcx
  WCHAR *v27; // rax
  __int64 v28; // rax
  WCHAR *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _BYTE *v32; // r9
  WCHAR v33; // ax
  WCHAR *v34; // rax
  __int64 v35; // rcx
  WCHAR *v36; // rax
  __int64 v37; // rax
  WCHAR *v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdx
  char *v41; // r13
  WCHAR v42; // ax
  WCHAR *v43; // rax
  LSTATUS v44; // ecx
  LSTATUS v45; // eax
  __int64 v47; // rdx
  WCHAR *v48; // rcx
  WCHAR v49; // ax
  WCHAR *v50; // rax
  unsigned int v51; // eax
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  int TokenInformation; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR SubKey[168]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v58[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = 0;
  *a3 = 0;
  v7 = SHStringFromGUIDW(a2, v58, 39LL);
  if ( v7 >= 0 )
  {
    v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_67;
    v10 = TokenHandle;
    TokenInformation = 1;
    v11 = 0;
    v12 = 0;
    InformationToken = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, ReturnLength);
    if ( InformationToken >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v11 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        InformationToken = NtQueryInformationToken(v10, TokenElevation, pcbData, 4u, ReturnLength);
        if ( InformationToken >= 0 )
          v11 = pcbData[0] != 0;
      }
    }
    v14 = RtlNtStatusToDosError(InformationToken);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    if ( v15 >= 0 )
      LOBYTE(v12) = v11;
    NtClose(TokenHandle);
    if ( v15 < 0 || v12 )
    {
LABEL_67:
      v16 = -2147483646LL;
      v47 = 167LL;
      v48 = SubKey;
      do
      {
        if ( v47 == -2147483479 )
          break;
        v49 = *(WCHAR *)((char *)v48 + L"Software\\Classes\\" - (const char *)SubKey);
        if ( !v49 )
          break;
        *v48++ = v49;
        --v47;
      }
      while ( v47 );
      v50 = v48 - 1;
      if ( v47 )
        v50 = v48;
      v7 = v47 == 0 ? 0x8007007A : 0;
      *v50 = 0;
    }
    else
    {
      v16 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v7 >= 0 )
    {
      v17 = 167LL;
      v18 = SubKey;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v7 = v17 == 0 ? 0x80070057 : 0;
      if ( v17 )
        v19 = 167 - v17;
      else
        v19 = 0LL;
      if ( v17 )
      {
        v20 = &SubKey[v19];
        v21 = 167 - v19;
        if ( v19 != 167 )
        {
          v22 = 2147483646LL;
          v23 = (char *)((char *)L"CLSID\\" - (char *)v20);
          do
          {
            if ( !v22 )
              break;
            v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
            if ( !v24 )
              break;
            *v20 = v24;
            --v22;
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        v25 = v20 - 1;
        if ( v21 )
          v25 = v20;
        v7 = v21 == 0 ? 0x8007007A : 0;
        *v25 = 0;
      }
      if ( v7 >= 0 )
      {
        v26 = 167LL;
        v27 = SubKey;
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v7 = v26 == 0 ? 0x80070057 : 0;
        if ( v26 )
          v28 = 167 - v26;
        else
          v28 = 0LL;
        if ( v26 )
        {
          v29 = &SubKey[v28];
          v30 = 167 - v28;
          if ( v28 != 167 )
          {
            v31 = 2147483646LL;
            v32 = (_BYTE *)(v58 - (_BYTE *)v29);
            do
            {
              if ( !v31 )
                break;
              v33 = *(_WORD *)&v32[(_QWORD)v29];
              if ( !v33 )
                break;
              *v29 = v33;
              --v31;
              ++v29;
              --v30;
            }
            while ( v30 );
          }
          v34 = v29 - 1;
          if ( v30 )
            v34 = v29;
          v7 = v30 == 0 ? 0x8007007A : 0;
          *v34 = 0;
        }
        if ( v7 >= 0 )
        {
          v35 = 167LL;
          v36 = SubKey;
          do
          {
            if ( !*v36 )
              break;
            ++v36;
            --v35;
          }
          while ( v35 );
          v7 = v35 == 0 ? 0x80070057 : 0;
          if ( v35 )
            v37 = 167 - v35;
          else
            v37 = 0LL;
          if ( v35 )
          {
            v38 = &SubKey[v37];
            v39 = 167 - v37;
            if ( 167 != v37 )
            {
              v40 = 2147483646LL;
              v41 = (char *)(a1 - (char *)v38);
              do
              {
                if ( !v40 )
                  break;
                v42 = *(_WORD *)&v41[(_QWORD)v38];
                if ( !v42 )
                  break;
                *v38 = v42;
                --v40;
                ++v38;
                --v39;
              }
              while ( v39 );
            }
            v43 = v38 - 1;
            if ( v39 )
              v43 = v38;
            v7 = v39 == 0 ? 0x8007007A : 0;
            *v43 = 0;
          }
          if ( v7 >= 0 )
          {
            v44 = RegOpenKeyExW((HKEY)v16, SubKey, 0, 1u, (PHKEY)ReturnLength);
            if ( v44 )
            {
              v51 = v7;
              if ( v44 == 2 )
                return (unsigned int)-2147221164;
              return v51;
            }
            else
            {
              pcbData[0] = 520;
              v45 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, pcbData);
              if ( !*a3 )
              {
                if ( (v45 & 0xFFFFFFFD) != 0 )
                {
                  if ( v45 > 0 )
                    v7 = (unsigned __int16)v45 | 0x80070000;
                  else
                    v7 = v45;
                }
                else
                {
                  v7 = -2147221164;
                }
              }
              if ( a5 )
              {
                LOBYTE(v6) = SHQueryValueExW(*(HKEY *)ReturnLength, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                *a5 = v6;
              }
              RegCloseKey(*(HKEY *)ReturnLength);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
