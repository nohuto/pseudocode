/*
 * XREFs of sub_180470998 @ 0x180470998
 * Callers:
 *     SHELL32_CreateSharePointView_0 @ 0x180473A50 (SHELL32_CreateSharePointView_0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_180472EBC @ 0x180472EBC (sub_180472EBC.c)
 *     sub_1805AA694 @ 0x1805AA694 (sub_1805AA694.c)
 *     sub_1805AAA14 @ 0x1805AAA14 (sub_1805AAA14.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180470998(__int64 a1, const wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int SecurityManager; // ebx
  int v7; // r9d
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  WCHAR *v10; // r9
  signed int LastError; // eax
  signed int v12; // eax
  _UNKNOWN **v13; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  _OWORD v16[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-60h]
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  int v19; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM[513]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[4096]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x20) != 0 )
    sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0xCu, (__int64)&unk_18066D580, a2);
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xDu, (__int64)&unk_18066D580);
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    SecurityManager = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      SecurityManager = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( SecurityManager < 0 )
    {
      v8 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
        goto LABEL_26;
      v9 = 18;
    }
    else
    {
      memset(v21, 0, sizeof(v21));
      *(_DWORD *)(a1 + 96) = 104;
      *(_QWORD *)(a1 + 104) = a1 + 200;
      *(_DWORD *)(a1 + 112) = 32;
      *(_QWORD *)(a1 + 120) = a1 + 264;
      *(_DWORD *)(a1 + 128) = 256;
      *(_QWORD *)(a1 + 168) = v21;
      *(_DWORD *)(a1 + 176) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)(a1 + 96)) )
      {
        LastError = GetLastError();
        SecurityManager = LastError;
        if ( LastError > 0 )
          SecurityManager = (unsigned __int16)LastError | 0x80070000;
        v8 = off_1806FE008;
        if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
          goto LABEL_26;
        v9 = 17;
        v10 = Url;
        goto LABEL_36;
      }
      *(_QWORD *)(a1 + 168) = 0LL;
      *(_DWORD *)(a1 + 176) = 0;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xEu, (__int64)&unk_18066D580);
      memset(&ppSM[1], 0, 0x1000uLL);
      SecurityManager = sub_1805AA694(FileW, dwCreationDisposition);
      if ( SecurityManager >= 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xFu, (__int64)&unk_18066D580);
        SecurityManager = sub_180472EBC(a1, (unsigned int)&ppSM[12] + HIDWORD(ppSM[11]), (int)a1 + 776, v7, a1 + 1296);
        if ( SecurityManager >= 0 )
        {
          v16[0] = *(_OWORD *)(a1 + 96);
          v16[1] = *(_OWORD *)(a1 + 112);
          v16[2] = *(_OWORD *)(a1 + 128);
          v16[3] = *(_OWORD *)(a1 + 144);
          v16[4] = *(_OWORD *)(a1 + 160);
          v16[5] = *(_OWORD *)(a1 + 176);
          v17 = *(_QWORD *)(a1 + 192);
          SecurityManager = sub_1805AAA14(FileW, a1 + 776, a1 + 1296, v16);
          if ( SecurityManager >= 0 )
          {
            ppSM[0] = 0LL;
            SecurityManager = CoInternetCreateSecurityManager(0LL, ppSM, 0);
            if ( SecurityManager >= 0 )
            {
              SecurityManager = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM[0]->lpVtbl[1].Release)(
                                  ppSM[0],
                                  Url,
                                  &v19,
                                  0LL);
              if ( SecurityManager >= 0 )
                SecurityManager = (unsigned int)(v19 - 1) > 1 ? 0x80070510 : 0;
            }
            if ( ppSM[0] )
              ((void (__fastcall *)(IInternetSecurityManager *))ppSM[0]->lpVtbl->Release)(ppSM[0]);
          }
        }
        goto LABEL_26;
      }
      v8 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
      {
LABEL_26:
        CloseHandle(FileW);
        goto LABEL_45;
      }
      v9 = 16;
    }
    v10 = (WCHAR *)a2;
LABEL_36:
    sub_1801FD0C0(v8[2], v9, (__int64)&unk_18066D580, v10);
    goto LABEL_26;
  }
  v12 = GetLastError();
  SecurityManager = v12;
  if ( v12 > 0 )
    SecurityManager = (unsigned __int16)v12 | 0x80070000;
  v13 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
  {
    if ( (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
    {
LABEL_46:
      if ( v13 != &off_1806FE008 && (*((_BYTE *)v13 + 28) & 0x20) != 0 )
        sub_1801FCE58((__int64)v13[2], 0x14u, (__int64)&unk_18066D580, SecurityManager);
      return (unsigned int)SecurityManager;
    }
    sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0x13u, (__int64)&unk_18066D580, a2);
LABEL_45:
    v13 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_46;
  }
  return (unsigned int)SecurityManager;
}
