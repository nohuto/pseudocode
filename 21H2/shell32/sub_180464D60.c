/*
 * XREFs of sub_180464D60 @ 0x180464D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180462D1C @ 0x180462D1C (sub_180462D1C.c)
 *     sub_180466FD0 @ 0x180466FD0 (sub_180466FD0.c)
 *     sub_18046CBCC @ 0x18046CBCC (sub_18046CBCC.c)
 */

__int64 __fastcall sub_180464D60(__int64 a1, void **a2)
{
  unsigned int v4; // esi
  void *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 *v8; // rax
  unsigned int v10; // [rsp+30h] [rbp-D0h]
  char *hMem; // [rsp+38h] [rbp-C8h]
  int FileInformation; // [rsp+40h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  hMem = (char *)sub_180114470(0x20uLL);
  v5 = hMem;
  if ( hMem )
  {
    *((_DWORD *)hMem + 2) = 1;
    *(_QWORD *)hMem = off_1805CD848;
    *((_QWORD *)hMem + 2) = 0LL;
    *((_DWORD *)hMem + 6) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( (*(_BYTE *)(a1 + 28) & 8) == 0 && (*(_BYTE *)(a1 + 40) & 8) != 0 )
    {
      v14 = xmmword_180677F78;
      memset(String1, 0, 0x208uLL);
      sub_180462D1C((__int64)v5, &v14);
    }
    if ( (*(_BYTE *)(a1 + 44) & 0x10) == 0 )
    {
      v14 = xmmword_180677E00;
      memset(String1, 0, 0x208uLL);
      sub_180462D1C((__int64)v5, &v14);
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 && (int)sub_18046CBCC(*(HANDLE *)(a1 + 32)) >= 0 )
    {
      LODWORD(v6) = 0;
      if ( v10 > 0x20uLL )
      {
        v7 = 0LL;
        do
        {
          if ( (int)sub_1800C6D7C(String1, 260LL, (__int64)&hMem[v7 + 24], *(_DWORD *)&hMem[v7 + 4] >> 1) >= 0
            && CompareStringOrdinal(String1, -1, L"::$DATA", -1, 1) != 2 )
          {
            if ( String1[0] != 58 || (v8 = &qword_180677F58, String1[1] != 5) )
              v8 = (__int64 *)&xmmword_180677DF0;
            v14 = *(_OWORD *)v8;
            sub_180462D1C((__int64)v5, &v14);
          }
          if ( !*(_DWORD *)&hMem[v7] )
            break;
          v6 = (unsigned int)(*(_DWORD *)&hMem[v7] + v6);
          v7 = (unsigned int)v6;
        }
        while ( v6 + 32 < (unsigned __int64)v10 );
      }
      LocalFree(hMem);
    }
    if ( NtQueryInformationFile(*(HANDLE *)(a1 + 32), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      v14 = xmmword_180677F68;
      memset(String1, 0, 0x208uLL);
      sub_180462D1C((__int64)v5, &v14);
    }
    v4 = QISearch(v5, &stru_1805D27F0, &stru_180629AC0, a2);
    sub_180466FD0(v5);
  }
  return v4;
}
