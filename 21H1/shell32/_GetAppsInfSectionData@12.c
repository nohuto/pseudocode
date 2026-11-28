/*
 * XREFs of _GetAppsInfSectionData@12 @ 0x69A168FC
 * Callers:
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetKeyID@4 @ 0x69A16D2C (_GetKeyID@4.c)
 *     _GetKeyValID@8 @ 0x69A16D8D (_GetKeyValID@8.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 */

int __fastcall GetAppsInfSectionData(struct _INFCONTEXT *InfHandle, PCWSTR Section, int a3)
{
  int v3; // ebx
  int result; // eax
  int v5; // eax
  int GroupData; // edi
  int v7; // ebx
  int KeyID; // esi
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  char v15; // bl
  DWORD v16; // eax
  int KeyValID; // eax
  unsigned int v18; // eax
  char v19; // cl
  char v20; // al
  char v21; // dl
  char v22; // cl
  char v23; // dl
  int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  char v27; // al
  char v28; // dl
  int v29; // ecx
  int v30; // ecx
  unsigned int v31; // eax
  int v32; // eax
  int v33; // eax
  __int16 v34; // cx
  int v35; // eax
  __int16 v36; // cx
  __int16 v37; // ax
  __int16 v38; // ax
  DWORD v39; // [esp+Ch] [ebp-C4h]
  int v40; // [esp+10h] [ebp-C0h]
  int v42; // [esp+18h] [ebp-B8h]
  struct _INFCONTEXT Context; // [esp+20h] [ebp-B0h] BYREF
  DWORD RequiredSize; // [esp+30h] [ebp-A0h] BYREF
  WCHAR WideCharStr[64]; // [esp+34h] [ebp-9Ch] BYREF
  WCHAR pszSrc[6]; // [esp+B4h] [ebp-1Ch] BYREF
  WCHAR ReturnBuffer[6]; // [esp+C0h] [ebp-10h] BYREF

  v3 = a3;
  result = SetupFindFirstLineW(InfHandle, Section, 0, &Context);
  if ( result )
  {
    v5 = *(_DWORD *)(a3 + 28);
    ++*(_DWORD *)(a3 + 24);
    v40 = v5;
    GroupData = GetGroupData(a3, "WINDOWS 386 3.0", 0, 0);
    if ( GroupData
      || !AddGroupData(a3, "WINDOWS 386 3.0", 0, 104)
      || (result = GetGroupData(a3, "WINDOWS 386 3.0", 0, 0), (GroupData = result) != 0) )
    {
      v42 = GetGroupData(a3, "WINDOWS VMM 4.0", 0, 0);
      if ( v42
        || !AddGroupData(a3, "WINDOWS VMM 4.0", 0, 428)
        || (result = GetGroupData(a3, "WINDOWS VMM 4.0", 0, 0), (v42 = result) != 0) )
      {
        v7 = v42;
        while ( 1 )
        {
          KeyID = GetKeyID(InfHandle);
          if ( !SetupGetStringFieldW(InfHandle, 1u, ReturnBuffer, 6u, &RequiredSize) )
            goto LABEL_75;
          pszSrc[0] = 0;
          if ( (unsigned int)(KeyID - 3) <= 3 )
            SetupGetStringFieldW(InfHandle, 2u, pszSrc, 6u, &RequiredSize);
          v9 = KeyID - 1;
          if ( !v9 )
          {
            MultiByteToWideChar(0, 0, (LPCCH)(GroupData + 40), -1, WideCharStr, 64);
            SetupGetStringFieldW(InfHandle, 1u, WideCharStr, 0x40u, &RequiredSize);
            goto LABEL_75;
          }
          v10 = v9 - 2;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( v13 )
                {
                  v14 = v13 - 1;
                  if ( v14 )
                  {
                    if ( v14 != 1 )
                      goto LABEL_75;
                    v15 = 0x80;
                  }
                  else
                  {
                    v15 = 0;
                  }
                  v16 = 1;
                  while ( 2 )
                  {
                    v39 = v16;
                    KeyValID = GetKeyValID(InfHandle, v16);
                    if ( !KeyValID )
                    {
                      v7 = v42;
                      goto LABEL_75;
                    }
                    if ( KeyValID != -1 && KeyValID != 30 )
                    {
                      v18 = KeyValID - 1;
                      if ( v18 >= 0x15 )
                      {
                        v26 = v18 - 21;
                        if ( v26 >= 7 )
                        {
                          v31 = v26 - 7;
                          if ( v31 )
                          {
                            if ( v31 == 1 )
                            {
                              if ( v15 )
                                *(_WORD *)(v42 + 170) |= 0x20u;
                              else
                                *(_WORD *)(v42 + 170) &= ~0x20u;
                            }
                          }
                          else if ( v15 )
                          {
                            *(_BYTE *)(v40 + 99) &= ~0x10u;
                          }
                          else
                          {
                            *(_BYTE *)(v40 + 99) |= 0x10u;
                          }
                        }
                        else
                        {
                          v27 = abRMKeyValIDBits[v26];
                          v28 = v27 & 0x3F;
                          v29 = *(_DWORD *)(v42 + 4);
                          if ( ((v15 ^ v27) & 0x80u) != 0 )
                            v30 = v29 & ~(1 << v28);
                          else
                            v30 = v29 | (1 << v28);
                          *(_DWORD *)(v42 + 4) = v30;
                        }
                      }
                      else
                      {
                        v19 = abKeyValIDBits[v18];
                        v20 = v15 ^ v19;
                        v21 = v15 ^ v19;
                        v22 = v19 & 0x3F;
                        v23 = v21 & 0x40;
                        if ( v20 < 0 )
                        {
                          if ( v23 )
                          {
                            v25 = *(_DWORD *)(GroupData + 20) & ~(1 << v22);
                            goto LABEL_34;
                          }
                          v24 = *(_DWORD *)(GroupData + 16) & ~(1 << v22);
LABEL_29:
                          *(_DWORD *)(GroupData + 16) = v24;
                        }
                        else
                        {
                          if ( !v23 )
                          {
                            v24 = *(_DWORD *)(GroupData + 16) | (1 << v22);
                            goto LABEL_29;
                          }
                          v25 = *(_DWORD *)(GroupData + 20) | (1 << v22);
LABEL_34:
                          *(_DWORD *)(GroupData + 20) = v25;
                        }
                      }
                    }
                    v16 = v39 + 1;
                    continue;
                  }
                }
                v32 = lstrcmpiW(ReturnBuffer, &g_szAuto);
                if ( v32 )
                  LOWORD(v32) = StrToIntW(ReturnBuffer);
                *(_WORD *)(v7 + 424) = v32;
              }
              else
              {
                if ( !lstrcmpiW(ReturnBuffer, &g_szNone) )
                  *(_DWORD *)(GroupData + 12) = 0;
                v33 = lstrcmpiW(ReturnBuffer, &g_szAuto);
                if ( v33 )
                {
                  LOWORD(v33) = StrToIntW(ReturnBuffer);
                  v34 = v33;
                }
                else
                {
                  v34 = -1;
                }
                *(_WORD *)(GroupData + 14) = v33;
                *(_WORD *)(GroupData + 12) = v34;
                if ( pszSrc[0] )
                  *(_WORD *)(GroupData + 12) = StrToIntW(pszSrc);
              }
            }
            else
            {
              if ( !lstrcmpiW(ReturnBuffer, &g_szNone) )
                *(_DWORD *)(GroupData + 8) = 0;
              v35 = lstrcmpiW(ReturnBuffer, &g_szAuto);
              if ( v35 )
              {
                LOWORD(v35) = StrToIntW(ReturnBuffer);
                v36 = v35;
              }
              else
              {
                v36 = -1;
              }
              *(_WORD *)(GroupData + 10) = v35;
              *(_WORD *)(GroupData + 8) = v36;
              if ( pszSrc[0] )
                *(_WORD *)(GroupData + 8) = StrToIntW(pszSrc);
            }
          }
          else
          {
            if ( lstrcmpiW(ReturnBuffer, &g_szAuto) )
              v37 = StrToIntW(ReturnBuffer);
            else
              v37 = -1;
            *(_WORD *)(GroupData + 2) = v37;
            if ( pszSrc[0] )
              v38 = StrToIntW(pszSrc);
            else
              v38 = -1;
            *(_WORD *)GroupData = v38;
          }
LABEL_75:
          result = SetupFindNextLine(InfHandle, InfHandle);
          if ( !result )
          {
            v3 = a3;
            break;
          }
        }
      }
    }
    --*(_DWORD *)(v3 + 24);
  }
  return result;
}
