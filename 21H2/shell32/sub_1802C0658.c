/*
 * XREFs of sub_1802C0658 @ 0x1802C0658
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 *     sub_1802984BC @ 0x1802984BC (sub_1802984BC.c)
 *     sub_180298580 @ 0x180298580 (sub_180298580.c)
 *     sub_1802BF560 @ 0x1802BF560 (sub_1802BF560.c)
 *     sub_1802C0158 @ 0x1802C0158 (sub_1802C0158.c)
 *     sub_1802C34C4 @ 0x1802C34C4 (sub_1802C34C4.c)
 *     sub_1802C3F38 @ 0x1802C3F38 (sub_1802C3F38.c)
 *     sub_1802C52A8 @ 0x1802C52A8 (sub_1802C52A8.c)
 *     sub_1802C5818 @ 0x1802C5818 (sub_1802C5818.c)
 *     sub_180369578 @ 0x180369578 (sub_180369578.c)
 *     sub_18045E560 @ 0x18045E560 (sub_18045E560.c)
 *     sub_18045E5E4 @ 0x18045E5E4 (sub_18045E5E4.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 *     sub_18045E7B0 @ 0x18045E7B0 (sub_18045E7B0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802C0658(__int64 a1, volatile signed __int32 *a2, const WCHAR *a3, int a4)
{
  const wchar_t **v8; // r15
  unsigned __int64 v9; // r9
  int v10; // r12d
  int v11; // esi
  int v12; // eax
  int v13; // edx
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  bool v20; // zf
  int v21; // eax
  int v22; // ecx
  int v23; // r14d
  __int64 v24; // rcx
  int v25; // ebx
  int v26; // ecx
  void *pvData; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v30; // [rsp+38h] [rbp-C8h]
  PCWSTR psz1; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  void *v38; // [rsp+70h] [rbp-90h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[264]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v42[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v30 = a3;
  v8 = (const wchar_t **)(a1 + 24);
  v9 = -1LL;
  v10 = 0;
  do
    ++v9;
  while ( a3[v9] );
  v11 = sub_180086AE0(a1, (__int64)a2, a3, v9, (__int64)pvData, (char **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = a4;
  _InterlockedAdd(a2 + 12, 1u);
  *(_QWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 12) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 232LL))(a2);
  v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v13) = v12;
  *(_DWORD *)(a1 + 16) = v12;
  v14 = *(_DWORD *)(a1 + 12) & 0x1FED;
  if ( v14 )
    *(_QWORD *)(a1 + 48) = a2;
  if ( v14 != 0 && (v13 & 1) != 0 )
  {
    if ( !sub_1800ABDEC(*(_QWORD *)(a1 + 48)) )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 536LL))(v15);
      goto LABEL_9;
    }
    v13 = *(_DWORD *)(v15[72] + 56LL) >> 1;
  }
  v16 = v13 & 1;
LABEL_9:
  if ( !v16 || (SHCORE_190(&unk_1806255C0) & 1) != 0 )
    *(_DWORD *)(a1 + 16) &= ~1u;
  if ( (unsigned __int8)sub_1802C34C4(a1, *v8) )
    *(_DWORD *)(a1 + 16) |= 0x40000u;
  sub_1802C3F38(a1, *v8);
  v38 = 0LL;
  if ( (int)sub_1802C0158(a3, &v38) >= 0 )
  {
    v36 = 0LL;
    v18 = sub_180369578(&v36, v17, *v8);
    v19 = v36;
    if ( v18 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v36 + 88LL))(v36, 1LL, 0LL, &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v20 = (*(_DWORD *)(a1 + 16) & 0xFFFFF0FF) == 0;
        *(_DWORD *)(a1 + 16) &= 0xFFFFF0FF;
        v21 = *(_DWORD *)(a1 + 16);
        if ( v20 )
          v21 = 0x10000;
        *(_DWORD *)(a1 + 16) = v21;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 504LL))(*(_QWORD *)(a1 + 40)) )
  {
    sub_1802C5818(v22, 2, 0, 0, 0);
    goto LABEL_51;
  }
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
  LODWORD(v36) = 0;
  v23 = 0;
  ppv = 0LL;
  v11 = sub_18045E560(v24, *v8, &stru_180625EE0, &v29);
  if ( v11 >= 0 )
  {
    if ( (int)sub_18045E5E4(v29, &ppv) >= 0 )
    {
      v10 = 1;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_1806585E0, *v8);
      goto LABEL_33;
    }
    memset(psz, 0, 0x208uLL);
    pcbData = 520;
    v11 = SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
            0LL,
            &pdwType,
            psz,
            &pcbData);
    if ( v11 >= 0 )
    {
      SHCLSIDFromString(psz, &pclsid);
      v11 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1806585A8, &ppv);
LABEL_33:
      if ( v11 >= 0 && !v10 )
        v11 = sub_18045E7B0(v29, ppv);
    }
  }
  LeaveCriticalSection(&stru_180704D00);
  v25 = 1;
  if ( v11 >= 0 && !v10 )
  {
    v11 = sub_180298580((unsigned __int16 *)a2, v42, 0x104u);
    if ( v11 >= 0 )
    {
      if ( qword_180706C50 && sub_1802984BC((__int64)*v8) )
        sub_1802BF560();
      v33 = 0;
      v35 = 0;
      v11 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, int *, int *))(*(_QWORD *)ppv + 48LL))(ppv, v42, &v33, &v35);
      if ( v11 >= 0 )
      {
        if ( v33 )
        {
          v34 = 2;
          v23 = 1;
          sub_1802C52A8(a1, a2, &v34);
          if ( v34 == 1 )
          {
            LODWORD(v36) = sub_180246CEC(0LL, (__int64)v30);
            v25 = 0;
          }
        }
        else
        {
          v23 = 3;
          if ( !v35 )
            v23 = 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
    }
  }
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
  sub_18045E720(&qword_180702470, *v8);
  LeaveCriticalSection(&stru_180704D00);
  sub_1802C5818(v26, 1, v23, v25 + 1, v36);
  sub_1800056F0((__int64 *)&ppv);
LABEL_51:
  sub_1800056F0((__int64 *)&v38);
  return (unsigned int)v11;
}
