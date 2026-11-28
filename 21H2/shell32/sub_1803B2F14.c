/*
 * XREFs of sub_1803B2F14 @ 0x1803B2F14
 * Callers:
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B99C @ 0x18029B99C (sub_18029B99C.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1803B7228 @ 0x1803B7228 (sub_1803B7228.c)
 *     sub_1803BBF64 @ 0x1803BBF64 (sub_1803BBF64.c)
 */

__int64 __fastcall sub_1803B2F14(__int64 a1, __int64 a2, LONG a3, unsigned __int8 a4)
{
  int v4; // r12d
  const wchar_t *v8; // rax
  HRESULT v9; // edi
  unsigned int i; // ebx
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  LPCVOID v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v18[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[528]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a4;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
  {
    v8 = L"ONLINE";
    if ( !a4 )
      v8 = L"OFFLINE";
    sub_1803BBF64(*((_QWORD *)off_1806FE008 + 12), 214, (unsigned int)&unk_180661490, a3, a2, (__int64)v8);
  }
  v9 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           a2,
           0LL,
           0,
           &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v18);
      if ( v9 >= 0 )
      {
        for ( i = 0; i < v18[0]; ++i )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 32LL))(
                 v14,
                 i,
                 &unk_180661400,
                 &v13) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v13 + 32LL))(v13, v19, 260LL) >= 0
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 56LL))(v13, &pv) >= 0 )
            {
              if ( (int)sub_1803B3514(a1, a2, v19, pv, (v4 ^ 1u) + 1, &dwItem1, 0LL) >= 0 )
              {
                sub_1803B7228(L"Sending shell notification to ", dwItem1);
                SHChangeNotify(a3, 0, dwItem1, 0LL);
                if ( (int)sub_18029B99C(1, (const ITEMIDLIST *)dwItem1, (LPITEMIDLIST *)&v15) >= 0 )
                {
                  SHChangeNotify(a3, 0, v15, 0LL);
                  CoTaskMemFree((LPVOID)v15);
                }
                CoTaskMemFree((LPVOID)dwItem1);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
