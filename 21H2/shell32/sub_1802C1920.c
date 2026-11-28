/*
 * XREFs of sub_1802C1920 @ 0x1802C1920
 * Callers:
 *     sub_1802C58E4 @ 0x1802C58E4 (sub_1802C58E4.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1802BF6B4 @ 0x1802BF6B4 (sub_1802BF6B4.c)
 *     sub_1802C5708 @ 0x1802C5708 (sub_1802C5708.c)
 */

__int64 __fastcall sub_1802C1920(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWnd[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x17u, (__int64)&unk_1806585E0);
  v4 = -2147418113;
  if ( a2 )
  {
    memset(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = sub_1802BF6B4(hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = (_QWORD *)(a1 + 16);
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1806585A8, (LPVOID *)(a1 + 16));
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd[0]);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &qword_180702470,
                 a2,
                 hWnd[0]);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (qword_180705B40 & 1) != 0 )
            sub_180085790(v6, &stru_18064C1D0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
          v4 = sub_1802C5708(a1, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *(unsigned int *)(a1 + 12));
          if ( (qword_180705B40 & 1) != 0 )
            sub_180085790(v8, &stru_180649DB0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
          if ( v4 < 0 )
LABEL_14:
            sub_1800593E8((_QWORD *)(a1 + 16), 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
