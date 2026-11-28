/*
 * XREFs of sub_1802C13A0 @ 0x1802C13A0
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_180298580 @ 0x180298580 (sub_180298580.c)
 *     sub_1802BF5B0 @ 0x1802BF5B0 (sub_1802BF5B0.c)
 *     sub_1802C1010 @ 0x1802C1010 (sub_1802C1010.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 *     sub_1802C2690 @ 0x1802C2690 (sub_1802C2690.c)
 *     sub_1802C2950 @ 0x1802C2950 (sub_1802C2950.c)
 *     _assert @ 0x1802C4A54 (_assert.c)
 *     sub_1802C5438 @ 0x1802C5438 (sub_1802C5438.c)
 *     sub_1802C7380 @ 0x1802C7380 (sub_1802C7380.c)
 *     sub_18036F580 @ 0x18036F580 (sub_18036F580.c)
 *     sub_18045E560 @ 0x18045E560 (sub_18045E560.c)
 *     sub_18045E5E4 @ 0x18045E5E4 (sub_18045E5E4.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 *     sub_18045E7B0 @ 0x18045E7B0 (sub_18045E7B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C13A0(__int64 a1, int a2, HWND a3)
{
  int v5; // ebx
  void *v6; // r14
  char v7; // di
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, _WORD *, int, OLECHAR *, void *, HWND); // rbx
  int v17; // eax
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-80h] BYREF
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[264]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v27[272]; // [rsp+310h] [rbp+210h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xEu, (__int64)&unk_1806585E0);
  v5 = -2147418113;
  v6 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    rguid = stru_180625EE0;
    sub_1802BF5B0(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL), &rguid);
    if ( (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
    {
      memset(sz, 0, 0x4EuLL);
      v9 = *(_QWORD *)&rguid.Data1;
      if ( !*(_QWORD *)&rguid.Data1 )
        v9 = *(_QWORD *)rguid.Data4;
      if ( v9 )
        StringFromGUID2(&rguid, sz, 39);
      if ( sz[0] )
      {
        if ( !sub_1802C1010((__int64)sz) )
          sub_1802C2690(a1, sz);
      }
      assert(a1, &rguid, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL));
    }
    sub_1802C2950(v8, &rguid);
    sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
    v5 = sub_18045E560(v10, *(_QWORD *)(a1 + 24), &rguid, &v20);
    if ( v5 < 0 )
    {
      LeaveCriticalSection(&stru_180704D00);
      goto LABEL_46;
    }
    v11 = (_QWORD *)(a1 + 56);
    if ( (int)sub_18045E5E4(v20, a1 + 56) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x1FED) == 0 || !sub_1800ABDEC(*(_QWORD *)(a1 + 48)) )
      {
        v5 = -2147418113;
        goto LABEL_41;
      }
      memset(psz, 0, 0x208uLL);
      pcbData = 520;
      v5 = SHGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
             0LL,
             pdwType,
             psz,
             &pcbData);
      if ( v5 < 0 )
      {
LABEL_41:
        sub_18045E720(&qword_180702470, *(_QWORD *)(a1 + 24));
        sub_1800593E8((_QWORD *)(a1 + 56), 0LL);
LABEL_42:
        LeaveCriticalSection(&stru_180704D00);
        if ( v5 >= 0 )
          sub_1802C5438(a1);
        sub_1802C2210(v20);
        goto LABEL_46;
      }
      SHCLSIDFromString(psz, &pclsid);
      v5 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1806585A8, (LPVOID *)(a1 + 56));
    }
    else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0xFu, (__int64)&unk_1806585E0, *(const wchar_t **)(a1 + 24));
    }
    if ( v5 >= 0 )
    {
      v5 = sub_180298580(*(unsigned __int16 **)(a1 + 48), psz, 0x100u);
      if ( v5 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(a1 + 48) + 200LL))(
                *(_QWORD *)(a1 + 48),
                v27,
                272LL);
        if ( v27[0] )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v27[v13] );
          v5 = sub_180093F10((char *)&v27[v13], 272 - v13, (const char *)L",%d", v12);
        }
        if ( v5 < 0 )
        {
          v7 = 0;
        }
        else
        {
          memset(sz, 0, 0x4EuLL);
          *(_QWORD *)pdwType = 0LL;
          v14 = *(_QWORD *)&rguid.Data1;
          if ( !*(_QWORD *)&rguid.Data1 )
            v14 = *(_QWORD *)rguid.Data4;
          if ( v14 && StringFromGUID2(&rguid, sz, 39) )
          {
            sub_18036F580(sz, pdwType);
            v6 = *(void **)pdwType;
          }
          LeaveCriticalSection(&stru_180704D00);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 88LL))(*v11);
          sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
          v15 = *v11;
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, _WORD *, int, OLECHAR *, void *, HWND))(*(_QWORD *)*v11 + 24LL);
          v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 528LL))(*(_QWORD *)(a1 + 48));
          v5 = v16(
                 v15,
                 &qword_180702470,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 576LL) + 112LL),
                 *(_QWORD *)(a1 + 24),
                 *(_DWORD *)(a1 + 16),
                 *(_DWORD *)(a1 + 12),
                 a2,
                 psz,
                 v27,
                 v17,
                 sz,
                 v6,
                 a3);
          v7 = 1;
          if ( v5 >= 0 )
            v5 = sub_18045E7B0(v20, *v11);
          CoTaskMemFree(v6);
          if ( v5 >= 0 )
            goto LABEL_42;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_46:
  if ( a3 && !v7 )
    DestroyWindow(a3);
  return (unsigned int)v5;
}
