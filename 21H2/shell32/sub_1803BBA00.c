/*
 * XREFs of sub_1803BBA00 @ 0x1803BBA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B1B5C @ 0x1803B1B5C (sub_1803B1B5C.c)
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B7228 @ 0x1803B7228 (sub_1803B7228.c)
 *     sub_1803B938C @ 0x1803B938C (sub_1803B938C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803BBA00(PVOID a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // esi
  unsigned int i; // edi
  LONG v4; // ebx
  bool v5; // [rsp+30h] [rbp-29h] BYREF
  __int64 v6; // [rsp+38h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  __int64 v8; // [rsp+48h] [rbp-11h] BYREF
  void *v9; // [rsp+50h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-1h] BYREF
  int v11; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+64h] [rbp+Bh] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh] BYREF
  WCHAR String1[16]; // [rsp+70h] [rbp+17h] BYREF

  v1 = (unsigned int)a1;
  v2 = sub_18008B750();
  if ( v2 >= 0 )
  {
    if ( CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &ppv) >= 0 )
    {
      if ( SHGetKnownFolderIDList_0(&stru_180616FE0, 0, 0LL, &ppidl) >= 0 )
      {
        if ( SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, v1, &v8) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v12) >= 0 )
            {
              if ( v12 >= 0xA )
              {
                sub_1803B7228(L"More than 10 changes, sending SHCNE_UPDATEDIR to ", ppidl);
                SHChangeNotify(4096, 0, ppidl, 0LL);
              }
              else
              {
                for ( i = 0; i < v12; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                         v8,
                         i,
                         &unk_1806613B8,
                         &v6) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v11) >= 0 )
                    {
                      if ( (unsigned int)(v11 - 5) <= 1 )
                      {
                        if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v6 + 48LL))(
                               v6,
                               String1,
                               16LL) >= 0 )
                        {
                          v4 = 4096;
                          v13 = 0LL;
                          sub_180020794(&v13);
                          if ( (int)sub_1803B4020(String1, &v13) >= 0 )
                          {
                            sub_1803B1B5C(&v13, (__int64)L"DomainJoined", &v5);
                            if ( v5 )
                              v4 = 16;
                          }
                          if ( !sub_1803B938C(String1) )
                            sub_1803B2F14((__int64)v9, (__int64)String1, v4, v11 == 5);
                          sub_180020794(&v13);
                        }
                      }
                      else
                      {
                        sub_1803B2C5C((__int64)v9, v6);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree(ppidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
