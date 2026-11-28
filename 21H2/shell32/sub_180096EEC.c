/*
 * XREFs of sub_180096EEC @ 0x180096EEC
 * Callers:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     sub_1802AE0D4 @ 0x1802AE0D4 (sub_1802AE0D4.c)
 *     sub_1802AE7C0 @ 0x1802AE7C0 (sub_1802AE7C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801293F0 @ 0x1801293F0 (sub_1801293F0.c)
 */

__int64 __fastcall sub_180096EEC(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _DWORD *a5)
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
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  WCHAR *v20; // rax
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // r9
  WCHAR v28; // ax
  WCHAR *v29; // rax
  __int64 v30; // rcx
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  _BYTE *v36; // r9
  WCHAR v37; // ax
  WCHAR *v38; // rax
  __int64 v39; // rcx
  WCHAR *v40; // rax
  __int64 v41; // rax
  WCHAR *v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // r13
  WCHAR v46; // ax
  WCHAR *v47; // rax
  LSTATUS v48; // ecx
  LSTATUS v49; // eax
  unsigned int v50; // eax
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  int TokenInformation; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR SubKey[168]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v58[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = 0;
  *a3 = 0;
  v7 = api_ms_win_shlwapi_ie_l1_1_0_24(a2, v58, 39LL);
  if ( v7 >= 0 )
  {
    v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_19;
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
    if ( v15 < 0 || v12 || (unsigned __int8)sub_1801293F0() )
    {
LABEL_19:
      v16 = -2147483646LL;
      v17 = 167LL;
      v18 = SubKey;
      do
      {
        if ( v17 == -2147483479 )
          break;
        v19 = *(WCHAR *)((char *)v18 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v19 )
          break;
        *v18++ = v19;
        --v17;
      }
      while ( v17 );
      v20 = v18 - 1;
      if ( v17 )
        v20 = v18;
      v7 = v17 == 0 ? 0x8007007A : 0;
      *v20 = 0;
    }
    else
    {
      v16 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v7 >= 0 )
    {
      v21 = 167LL;
      v22 = SubKey;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v21;
      }
      while ( v21 );
      v7 = v21 == 0 ? 0x80070057 : 0;
      if ( v21 )
        v23 = 167 - v21;
      else
        v23 = 0LL;
      if ( v21 )
      {
        v24 = &SubKey[v23];
        v25 = 167 - v23;
        if ( v23 != 167 )
        {
          v26 = 2147483646LL;
          v27 = (char *)((char *)L"CLSID\\" - (char *)v24);
          do
          {
            if ( !v26 )
              break;
            v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
            if ( !v28 )
              break;
            *v24 = v28;
            --v26;
            ++v24;
            --v25;
          }
          while ( v25 );
        }
        v29 = v24 - 1;
        if ( v25 )
          v29 = v24;
        v7 = v25 == 0 ? 0x8007007A : 0;
        *v29 = 0;
      }
      if ( v7 >= 0 )
      {
        v30 = 167LL;
        v31 = SubKey;
        do
        {
          if ( !*v31 )
            break;
          ++v31;
          --v30;
        }
        while ( v30 );
        v7 = v30 == 0 ? 0x80070057 : 0;
        if ( v30 )
          v32 = 167 - v30;
        else
          v32 = 0LL;
        if ( v30 )
        {
          v33 = &SubKey[v32];
          v34 = 167 - v32;
          if ( v32 != 167 )
          {
            v35 = 2147483646LL;
            v36 = (_BYTE *)(v58 - (_BYTE *)v33);
            do
            {
              if ( !v35 )
                break;
              v37 = *(_WORD *)&v36[(_QWORD)v33];
              if ( !v37 )
                break;
              *v33 = v37;
              --v35;
              ++v33;
              --v34;
            }
            while ( v34 );
          }
          v38 = v33 - 1;
          if ( v34 )
            v38 = v33;
          v7 = v34 == 0 ? 0x8007007A : 0;
          *v38 = 0;
        }
        if ( v7 >= 0 )
        {
          v39 = 167LL;
          v40 = SubKey;
          do
          {
            if ( !*v40 )
              break;
            ++v40;
            --v39;
          }
          while ( v39 );
          v7 = v39 == 0 ? 0x80070057 : 0;
          if ( v39 )
            v41 = 167 - v39;
          else
            v41 = 0LL;
          if ( v39 )
          {
            v42 = &SubKey[v41];
            v43 = 167 - v41;
            if ( 167 != v41 )
            {
              v44 = 2147483646LL;
              v45 = a1 - (_QWORD)v42;
              do
              {
                if ( !v44 )
                  break;
                v46 = *(WCHAR *)((char *)v42 + v45);
                if ( !v46 )
                  break;
                *v42 = v46;
                --v44;
                ++v42;
                --v43;
              }
              while ( v43 );
            }
            v47 = v42 - 1;
            if ( v43 )
              v47 = v42;
            v7 = v43 == 0 ? 0x8007007A : 0;
            *v47 = 0;
          }
          if ( v7 >= 0 )
          {
            v48 = RegOpenKeyExW((HKEY)v16, SubKey, 0, 1u, (PHKEY)ReturnLength);
            if ( v48 )
            {
              v50 = v7;
              if ( v48 == 2 )
                return (unsigned int)-2147221164;
              return v50;
            }
            else
            {
              pcbData[0] = 520;
              v49 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, pcbData);
              if ( !*a3 )
              {
                if ( (v49 & 0xFFFFFFFD) != 0 )
                {
                  if ( v49 > 0 )
                    v7 = (unsigned __int16)v49 | 0x80070000;
                  else
                    v7 = v49;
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
