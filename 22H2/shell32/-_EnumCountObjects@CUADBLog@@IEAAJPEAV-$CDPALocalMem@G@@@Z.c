/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18006E2D0
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18006E798 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18050FC58 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18050FF2C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  HDPA v4; // rax
  unsigned int v5; // r11d
  int v6; // ecx
  WCHAR *v7; // r9
  const wchar_t *v8; // r10
  int v9; // r8d
  WCHAR *v10; // r9
  const wchar_t *v11; // r10
  int v12; // r8d
  int v13; // ecx
  HKEY v14; // rbp
  DWORD v15; // esi
  unsigned int v16; // edi
  WCHAR *v17; // r9
  WCHAR *v18; // r10
  int v19; // r8d
  int v20; // ecx
  PWSTR v21; // rax
  PWSTR v22; // rbx
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-4E8h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-4D8h] BYREF
  WCHAR v26[48]; // [rsp+90h] [rbp-498h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-438h] BYREF
  WCHAR pszSrch[256]; // [rsp+2F0h] [rbp-238h] BYREF

  if ( *a2 || (v4 = g_pfn_DPA_Create(4), (*a2 = v4) != 0LL) )
    v5 = 0;
  else
    v5 = -2147024882;
  String2[31] = 0;
  LOWORD(v6) = -1;
  v7 = String2;
  v8 = L"UEME_CTLSESSION";
  v9 = 31;
  do
  {
    --v9;
    if ( !(_WORD)v6 )
      break;
    v6 = *v8++;
    if ( (unsigned __int16)(v6 - 97) <= 0x19u )
    {
      v6 = (v6 - 84) % -26;
      if ( v6 < 0 )
        LOWORD(v6) = v6 + 26;
      LOWORD(v6) = v6 + 97;
    }
    else if ( (unsigned __int16)(v6 - 65) <= 0x19u )
    {
      v6 = (v6 - 52) % -26;
      if ( v6 < 0 )
        LOWORD(v6) = v6 + 26;
      LOWORD(v6) = v6 + 65;
    }
    *v7++ = v6;
  }
  while ( v9 );
  v10 = v26;
  v26[43] = 0;
  v11 = L"UEME_CTLCUACount:ctor";
  v12 = 43;
  LOWORD(v13) = -1;
  do
  {
    --v12;
    if ( !(_WORD)v13 )
      break;
    v13 = *v11++;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      v13 = (v13 - 84) % -26;
      if ( v13 < 0 )
        LOWORD(v13) = v13 + 26;
      LOWORD(v13) = v13 + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      v13 = (v13 - 52) % -26;
      if ( v13 < 0 )
        LOWORD(v13) = v13 + 26;
      LOWORD(v13) = v13 + 65;
    }
    *v10++ = v13;
  }
  while ( v12 );
  v14 = *(HKEY *)(a1 + 1208);
  v15 = 0;
  if ( v5 )
    return v5;
  do
  {
    pcchValueName[0] = 256;
    v16 = 1;
    if ( !SHEnumValueW(v14, v15, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v16 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v26, -1, 0) != 2 )
      {
        v17 = pszSrch;
        pszSrch[255] = 0;
        v18 = pszValueName;
        v19 = 255;
        LOWORD(v20) = -1;
        do
        {
          --v19;
          if ( !(_WORD)v20 )
            break;
          v20 = *v18++;
          if ( (unsigned __int16)(v20 - 97) > 0x19u )
          {
            if ( (unsigned __int16)(v20 - 65) <= 0x19u )
            {
              v20 = (v20 - 52) % -26;
              if ( v20 < 0 )
                LOWORD(v20) = v20 + 26;
              LOWORD(v20) = v20 + 65;
            }
          }
          else
          {
            v20 = (v20 - 84) % -26;
            if ( v20 < 0 )
              LOWORD(v20) = v20 + 26;
            LOWORD(v20) = v20 + 97;
          }
          *v17++ = v20;
        }
        while ( v19 );
        v21 = StrDupW(pszSrch);
        v22 = v21;
        if ( v21 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v21) == -1 )
            v16 = -2147024882;
          else
            v22 = 0LL;
          LocalFree(v22);
        }
        else
        {
          v16 = -2147024882;
        }
      }
    }
    ++v15;
  }
  while ( !v16 );
  return v16;
}
