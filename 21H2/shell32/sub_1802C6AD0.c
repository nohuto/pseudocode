/*
 * XREFs of sub_1802C6AD0 @ 0x1802C6AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 *     sub_1802BF3FC @ 0x1802BF3FC (sub_1802BF3FC.c)
 *     sub_1802BF8AC @ 0x1802BF8AC (sub_1802BF8AC.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 *     sub_1802C6294 @ 0x1802C6294 (sub_1802C6294.c)
 *     sub_1802C6604 @ 0x1802C6604 (sub_1802C6604.c)
 *     sub_18036F198 @ 0x18036F198 (sub_18036F198.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 *     sub_18045E5E4 @ 0x18045E5E4 (sub_18045E5E4.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 *     sub_18045E7B0 @ 0x18045E7B0 (sub_18045E7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C6AD0(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // r13d
  int v5; // ebx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edi
  DWORD TickCount; // ebx
  int v10; // ecx
  __int64 v11; // rsi
  int v12; // ebx
  int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  SHORT AsyncKeyState; // ax
  int v17; // r8d
  __int64 v18; // rbx
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // r9d
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+5Ch] [rbp-ACh]
  volatile signed __int32 *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  LPVOID v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+94h] [rbp-74h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F8h] [rbp-10h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180649BE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
  v5 = dword_180706C44;
  if ( !dword_180706C44 )
  {
    if ( qword_180703520 )
      v6 = *(_DWORD *)qword_180703520;
    else
      v6 = 0;
    if ( v6 > 0 )
      v5 = ThreadId;
    dword_180706C44 = v5;
  }
  LeaveCriticalSection(&stru_1807034E8);
  if ( v5 == ThreadId )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x24u, (__int64)&unk_1806585E0, ThreadId);
    LODWORD(v26) = sub_18008B750();
    if ( (int)v26 >= 0 )
    {
      v8 = 1;
      v24 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v10 = qword_180703520 ? *(_DWORD *)qword_180703520 : 0;
          if ( v10 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
        v11 = sub_180047A80((__int64)qword_180703520, 0);
        if ( !v11 )
        {
          v8 = 0;
          v24 = 0;
          dword_180706C44 = 0;
          sub_1802BF8AC();
        }
        LeaveCriticalSection(&stru_1807034E8);
        if ( !v11 )
          goto LABEL_63;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD1E4(
            *((_QWORD *)off_1806FE008 + 2),
            0x25u,
            (__int64)&unk_1806585E0,
            *(const wchar_t **)(v11 + 48),
            *(_QWORD *)(v11 + 24));
        v12 = 1;
        if ( CompareStringOrdinal(*(LPCWCH *)(v11 + 48), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          sub_1802C6604(*(LPCWCH *)(v11 + 24));
        }
        else if ( CompareStringOrdinal(*(LPCWCH *)(v11 + 48), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          LODWORD(ppv) = 1;
          v23 = 0;
          pcbData = 0;
          pv = 0LL;
          v27 = 0LL;
          v13 = 0;
          if ( StringFromGUID2((const GUID *const)(v11 + 8), sz, 39) )
            v13 = sub_18036F198(sz, &v27, &pcbData);
          if ( v13 >= 0 )
          {
            sub_1802BF3FC(*(const WCHAR **)(v11 + 24));
          }
          else
          {
            v13 = sub_1802C6294(
                    (GUID *)(v11 + 8),
                    *(LPCWSTR *)(v11 + 24),
                    *(unsigned int *)(v11 + 40),
                    &ppv,
                    &v23,
                    (LPWSTR *)&pv);
            v12 = (int)ppv;
          }
          if ( v13 < 0 )
            goto LABEL_59;
          if ( v12 && !*(_DWORD *)(v11 + 40) )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
              sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x26u, (__int64)&unk_1806585E0);
            sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
            v15 = sub_18045E33C(v14, *(_QWORD *)(v11 + 24), v11 + 8, &v25);
            v13 = v15;
            if ( v15 >= 0 )
            {
              memset(pvData, 0, 0x208uLL);
              pcbData = 520;
              v13 = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      &pdwType,
                      pvData,
                      &pcbData);
              if ( v13 >= 0 )
              {
                ppv = 0LL;
                SHCLSIDFromString(pvData, &pclsid);
                v13 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1806585A8, &ppv);
                if ( v13 >= 0 )
                {
                  v13 = sub_18045E7B0(v25, ppv);
                  if ( v13 >= 0 )
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v17 = 0;
                    if ( AsyncKeyState < 0 )
                      v17 = 33;
                    v13 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64, _QWORD, int, int, _QWORD, LPVOID, LPVOID))(*(_QWORD *)ppv + 32LL))(
                            ppv,
                            &qword_180702470,
                            v11 + 8,
                            *(_QWORD *)(v11 + 24),
                            v17,
                            v23,
                            *(_QWORD *)(v11 + 32),
                            v27,
                            pv);
                    if ( v13 < 0 )
                      sub_18045E720(&qword_180702470, *(_QWORD *)(v11 + 24));
                  }
                }
                sub_1800056F0((__int64 *)&ppv);
              }
              goto LABEL_55;
            }
            if ( v15 == -2147024713 )
            {
              v13 = sub_18045E5E4(v25, &v28);
              if ( v13 >= 0 )
              {
                v18 = v28;
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 104LL))(v28, *(_QWORD *)(v11 + 24));
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
LABEL_55:
              sub_1802C2210(v25);
            }
            LeaveCriticalSection(&stru_180704D00);
          }
          if ( v13 < 0 )
          {
LABEL_59:
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x27u, (__int64)&unk_1806585E0, v13);
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v27);
        }
        Concurrency::critical_section::`scalar deleting destructor'((Concurrency::critical_section *)v11, 1);
        v8 = v24;
LABEL_63:
        if ( !v8 )
        {
          if ( !(_DWORD)v26 )
            CoUninitialize();
          break;
        }
      }
    }
    v19 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      v20 = 40;
      v21 = ThreadId;
LABEL_73:
      sub_1801FCE58(v19[2], v20, (__int64)&unk_1806585E0, v21);
    }
  }
  else if ( v5 )
  {
    v19 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      v20 = 41;
      v21 = v5;
      goto LABEL_73;
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)&pclsid, &stru_18064A6D0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)&pclsid);
  return 1LL;
}
