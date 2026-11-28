/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x18009BA60
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_18002F0F4 @ 0x18002F0F4 (sub_18002F0F4.c)
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     sub_18009AA78 @ 0x18009AA78 (sub_18009AA78.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     sub_18009B38C @ 0x18009B38C (sub_18009B38C.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800EDD98 @ 0x1800EDD98 (sub_1800EDD98.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     sub_180106290 @ 0x180106290 (sub_180106290.c)
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 *     sub_180217F80 @ 0x180217F80 (sub_180217F80.c)
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 *     sub_18024F138 @ 0x18024F138 (sub_18024F138.c)
 *     sub_1802692F4 @ 0x1802692F4 (sub_1802692F4.c)
 *     sub_18027094C @ 0x18027094C (sub_18027094C.c)
 *     Shell_GetCachedImageIndex @ 0x18028AE80 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x18028AE90 (Shell_GetCachedImageIndexA.c)
 *     sub_1802B8200 @ 0x1802B8200 (sub_1802B8200.c)
 *     sub_1802CEFE0 @ 0x1802CEFE0 (sub_1802CEFE0.c)
 *     sub_1802D5170 @ 0x1802D5170 (sub_1802D5170.c)
 *     SHGetIconOverlayIndexW @ 0x1802D8530 (SHGetIconOverlayIndexW.c)
 *     sub_180312204 @ 0x180312204 (sub_180312204.c)
 *     sub_18036A770 @ 0x18036A770 (sub_18036A770.c)
 *     sub_1803D262C @ 0x1803D262C (sub_1803D262C.c)
 *     sub_1803E9088 @ 0x1803E9088 (sub_1803E9088.c)
 *     sub_180440824 @ 0x180440824 (sub_180440824.c)
 *     sub_180452B8C @ 0x180452B8C (sub_180452B8C.c)
 *     sub_18048AAD0 @ 0x18048AAD0 (sub_18048AAD0.c)
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 *     sub_1804EBA1C @ 0x1804EBA1C (sub_1804EBA1C.c)
 *     sub_18051468C @ 0x18051468C (sub_18051468C.c)
 *     sub_1805149DC @ 0x1805149DC (sub_1805149DC.c)
 *     sub_1805610E0 @ 0x1805610E0 (sub_1805610E0.c)
 *     sub_180570A00 @ 0x180570A00 (sub_180570A00.c)
 * Callees:
 *     sub_18003F000 @ 0x18003F000 (sub_18003F000.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180046F70 @ 0x180046F70 (sub_180046F70.c)
 *     sub_18004B704 @ 0x18004B704 (sub_18004B704.c)
 *     sub_18005A584 @ 0x18005A584 (sub_18005A584.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_18009AC5C @ 0x18009AC5C (sub_18009AC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_180290698 @ 0x180290698 (sub_180290698.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  unsigned int v13; // r15d
  __int64 v14; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v16; // rax
  __int64 v18; // r8
  void *v19; // rdx
  int v20; // ecx
  int v21; // r15d
  int v22; // r15d
  int *v23; // rcx
  int v24; // esi
  int v25; // edi
  __int64 v26; // rax
  __int64 v27; // rbx
  char v28; // al
  _RTL_CRITICAL_SECTION *v29; // rax
  __int64 v30; // rcx
  _RTL_CRITICAL_SECTION *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  _RTL_CRITICAL_SECTION *v35; // rax
  _DWORD *v36; // rbx
  _DWORD *v37; // rbx
  int v39; // eax
  _DWORD *v40; // rbx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+30h] [rbp-D0h] BYREF
  UINT v43; // [rsp+34h] [rbp-CCh]
  void *Buf1[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+48h] [rbp-B8h]
  UINT v46; // [rsp+58h] [rbp-A8h]
  __int128 v47; // [rsp+5Ch] [rbp-A4h]
  int v48; // [rsp+6Ch] [rbp-94h]
  _BYTE v49[16]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DestStr[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = uIconFlags;
  v43 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v36 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v36 )
    {
      sub_1800841DC(1);
      if ( !(unsigned int)sub_180084898() )
        return -1;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  EnterCriticalSection(v7);
  v8 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v9)
    || (v37 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v37 == GetCurrentThreadId()) )
  {
    v12 = qword_180702440;
    if ( qword_180702440 )
    {
      v13 = v4;
      v42 = v4;
      if ( (qword_180705B40 & 0x1000000) != 0 )
        sub_180085790(v10, &stru_180627598, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v49);
      v14 = v12[7];
      FileNameW = PathFindFileNameW(pszIconPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v16 = -1LL;
        while ( pszIconPath[++v16] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v16 + 1, DestStr, 260) )
          v19 = (void *)sub_18003F000(v14, (__int64)DestStr);
        else
          v19 = 0LL;
      }
      else
      {
        v19 = (void *)sub_18003F000(v14, (__int64)L"shell32.dll");
      }
      Buf1[0] = v19;
      if ( (v3 & 8) == 0 || (v3 & 0x20) != 0 )
      {
        v20 = 0;
        if ( (v3 & 1) != 0 )
          v20 = 16;
        if ( (v3 & 0x200) != 0 )
          v20 |= 0x20u;
        v21 = v20 | 0x40;
        if ( (v3 & 0x400) == 0 )
          v21 = v20;
        if ( (v3 & 0x28) == 0 )
          v21 |= 0x80u;
        if ( (v3 & 0x800) != 0 )
          v21 |= 0x100u;
        if ( (v3 & 0x2000) != 0 )
          v21 |= 0x400u;
        if ( (v3 & 0x1000) != 0 )
          v21 |= 0x200u;
        v10 = v12[8];
        v22 = v21 | 1;
        if ( v19 == (void *)v10 )
        {
          if ( (unsigned int)v4 <= 0xB4 && (word_18061B050[4 * v4 + 3] & 1) != 0 && !word_18061B050[4 * v4 + 2] )
            v42 = -word_18061B050[4 * v4];
          Buf1[0] = (void *)(unsigned __int16)v22;
          v13 = v42;
          Buf1[1] = (void *)v10;
          v45 = 0LL;
          LODWORD(v45) = v42;
          sub_18005A584((__int64)v12, (__int64)Buf1);
          v8 = sub_180046F70((_DWORD **)v12 + 5, Buf1[1], v45, LOWORD(Buf1[0]));
        }
        else
        {
          if ( v19 )
          {
            v23 = (int *)v12[5];
            if ( v23 )
              v24 = *v23;
            else
              v24 = 0;
            v25 = 0;
            v26 = sub_180040E20((__int64)v23, 0);
            if ( v24 > 0 )
            {
              v27 = v26 + 8;
              do
              {
                if ( *(_DWORD *)(v27 + 8) == (_DWORD)v4 )
                {
                  v10 = *(unsigned __int16 *)(v27 - 8);
                  if ( (_DWORD)v10 == v22 )
                  {
                    v10 = (unsigned int)(v10 & 3) - 1;
                    if ( (_DWORD)v10 )
                    {
                      if ( (_DWORD)v10 == 1 )
                      {
                        v39 = sub_180094E58((_WORD *)Buf1[0], 0LL);
                        v10 = *(unsigned __int16 *)(v27 + 8);
                        if ( v39 == (_DWORD)v10 && !memcmp(Buf1[0], *(const void **)v27, *(unsigned __int16 *)(v27 + 8)) )
                        {
LABEL_38:
                          v8 = v25;
                          break;
                        }
                      }
                    }
                    else if ( *(void **)v27 == Buf1[0] )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                ++v25;
                v27 += 32LL;
              }
              while ( v25 < v24 );
            }
            v3 = v43;
          }
          v13 = v4;
        }
      }
      else
      {
        v8 = sub_18004B704((__int64)(v12 + 3), (__int64)v19, v4, v3);
      }
      v28 = BYTE3(qword_180705B40);
      if ( (qword_180705B40 & 0x1000000) != 0 )
      {
        sub_180085790(v10, &stru_180627638, v18, 1u, (PEVENT_DATA_DESCRIPTOR)Buf1);
        v28 = BYTE3(qword_180705B40);
      }
      if ( v8 == -1 && (v28 & 1) != 0 )
        sub_180290698(v10, v19, pszIconPath, v13, lpDestStr);
    }
  }
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v29);
  v42 = v8;
  if ( v8 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    Buf1[0] = 0LL;
    v47 = 0LL;
    Buf1[1] = 0LL;
    v48 = 0;
    *(_QWORD *)&v45 = pszIconPath;
    *((_QWORD *)&v45 + 1) = (unsigned int)v4;
    v46 = v3;
    v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v30);
    EnterCriticalSection(v32);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v33)
      || (v40 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v40 == GetCurrentThreadId()) )
    {
      if ( qword_180702440 )
      {
        sub_18009AC5C(v34, (__int64)Buf1, &v42);
        v8 = v42;
      }
    }
    v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v34);
    LeaveCriticalSection(v35);
  }
  return v8;
}
