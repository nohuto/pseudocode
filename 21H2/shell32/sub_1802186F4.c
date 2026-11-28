/*
 * XREFs of sub_1802186F4 @ 0x1802186F4
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 * Callees:
 *     sub_18006AAA4 @ 0x18006AAA4 (sub_18006AAA4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180220A50 @ 0x180220A50 (sub_180220A50.c)
 *     sub_180533A84 @ 0x180533A84 (sub_180533A84.c)
 *     sub_180539B5C @ 0x180539B5C (sub_180539B5C.c)
 */

__int64 __fastcall sub_1802186F4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int CachedImageIndexW; // edi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v16[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v17[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (qword_180705B40 & 0x80u) != 0LL )
    sub_180085790(a1, &stru_18064AC40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v5 = 0;
  if ( !(unsigned int)sub_180539B5C(*(_QWORD *)(a1 + 544)) && !(unsigned int)SHCORE_190(&unk_180625600) )
  {
    if ( (unsigned int)sub_18006AAA4(a1, (ULONG *)&punk) )
    {
      *(_DWORD *)(a1 + 1372) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)sub_180220A50(a1) )
      {
        v5 = CoCreateInstance(&stru_180678478, 0LL, 1u, &stru_180650458, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, void *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *(_QWORD *)(a1 + 544),
                 2LL,
                 &unk_18061F258,
                 &punk);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPVOID *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v14,
                   pv);
            if ( v5 >= 0 )
            {
              LoadStringW(hInstance, 0x5D4Fu, Buffer, 260);
              LoadStringW(hInstance, 0x5D5Au, v17, 260);
              LoadStringW(hInstance, 0x5D5Bu, v16, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                if ( (int)sub_180533A84(
                            10,
                            CachedImageIndexW,
                            (unsigned int)Buffer,
                            (unsigned int)v17,
                            (__int64)v16,
                            (__int64)ppidl) >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v11);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
                CoTaskMemFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              CoTaskMemFree(pv[0]);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (qword_180705B40 & 0x80u) != 0LL )
    sub_180085790(v6, &stru_18064AF80, v7, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)v5;
}
