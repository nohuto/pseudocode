/*
 * XREFs of sub_180458EF4 @ 0x180458EF4
 * Callers:
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_76 @ 0x1801DA8E0 (SHELL32_76.c)
 *     sub_180457A48 @ 0x180457A48 (sub_180457A48.c)
 *     sub_180458900 @ 0x180458900 (sub_180458900.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 *     sub_180459AE8 @ 0x180459AE8 (sub_180459AE8.c)
 *     sub_180459FC0 @ 0x180459FC0 (sub_180459FC0.c)
 */

void __fastcall sub_180458EF4(__int64 a1, HGLOBAL hMem)
{
  int v4; // ebx
  const WCHAR *v5; // rax
  bool v6; // zf
  const WCHAR *v7; // r15
  FILEOP_FLAGS fFlags; // cx
  int v9; // eax
  void *v10; // rsi
  UINT v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD v14[7]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h]
  struct _SHFILEOPSTRUCTW v16; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[14]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v19[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v14[0] = 32;
  v15 = 0;
  memset(&v14[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)SHELL32_76(hMem, (__int64)v14) )
  {
    memset(v19, 0, 0x20AuLL);
    sub_18008AEDC(*(ITEMIDLIST **)a1, 0x8000u, v19, 0x104u, 0LL);
    if ( *(_DWORD *)(a1 + 16) != 1 )
    {
      if ( *(_DWORD *)(a1 + 16) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v14[4]);
        return;
      }
      if ( *(_DWORD *)(a1 + 28) && *(_QWORD *)(a1 + 72) )
      {
        sub_180459670(a1, 0, 0, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset(pszPathOut, 0, 0x208uLL);
    v5 = (const WCHAR *)sub_180459AE8(*(PCWSTR *)&v14[4], pszPathOut);
    v6 = *(_DWORD *)(a1 + 16) == 1;
    v7 = v5;
    v16.hwnd = *(HWND *)(a1 + 8);
    v16.pFrom = v5;
    v16.pTo = v19;
    v16.wFunc = v6 + 1;
    fFlags = 608;
    v16.fFlags = 608;
    memset(&v16.fAnyOperationsAborted, 0, 20);
    if ( !*(_DWORD *)(a1 + 28) )
    {
      if ( *(_DWORD *)(a1 + 16) != 1 || !(unsigned int)sub_180457A48(a1) )
      {
LABEL_12:
        v9 = sub_180458900(a1, v19, pv);
        if ( v9 < 0 )
        {
          if ( v9 == -2147024773 )
          {
            memset(v17, 0, 0x68uLL);
            v13 = *(_QWORD *)(a1 + 8);
            LOBYTE(v4) = *(_DWORD *)(a1 + 16) != 2;
            LODWORD(v17[0]) = 104;
            HIDWORD(v17[5]) = 1;
            HIDWORD(v17[1]) = v4 + 1;
            *(_OWORD *)((char *)&v17[2] + 4) = xmmword_180625100;
            v17[11] = v13;
            STORAGE_SHConfirmOperation(v17, pv, 0LL);
          }
        }
        else
        {
          v10 = pv[0];
          if ( pv[0] )
          {
            v16.pTo = (PCZZWSTR)pv[0];
            v16.fFlags = v16.fFlags & 0xFFBE | 1;
          }
          v11 = dword_1807072E0;
          if ( !dword_1807072E0 )
          {
            v11 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_1807072E0 = v11;
          }
          v16.fFlags = sub_180004228(*(_QWORD *)(a1 + 64), v11, v16.fFlags);
          if ( !STORAGE_SHFileOperation(&v16) && !v16.fAnyOperationsAborted )
          {
            if ( *(_DWORD *)(a1 + 20) )
            {
              v12 = *(_QWORD *)(a1 + 72);
              if ( v12 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *(_DWORD *)(a1 + 20) && *(_QWORD *)(a1 + 72) )
            {
              sub_180459670(a1, 0, 0, 0, (__int64)v16.hNameMappings, (__int64)v10, hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 1LL);
            }
          }
          if ( v16.hNameMappings )
            STORAGE_SHFreeNameMappings(v16.hNameMappings);
          if ( v10 )
          {
            CoTaskMemFree(v10);
            if ( *(_DWORD *)(a1 + 16) == 2 )
              sub_180459FC0(v7);
          }
        }
        goto LABEL_32;
      }
      fFlags = v16.fFlags;
    }
    v16.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
