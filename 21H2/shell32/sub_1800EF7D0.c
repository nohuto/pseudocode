/*
 * XREFs of sub_1800EF7D0 @ 0x1800EF7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EEBC8 @ 0x1800EEBC8 (sub_1800EEBC8.c)
 *     sub_1800EEF60 @ 0x1800EEF60 (sub_1800EEF60.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     sub_180105A30 @ 0x180105A30 (sub_180105A30.c)
 *     sub_18010CE2C @ 0x18010CE2C (sub_18010CE2C.c)
 *     sub_18010E464 @ 0x18010E464 (sub_18010E464.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EF7D0(__int64 a1)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r8
  IUnknown *v7; // rax
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  OPERATION_START_PARAMETERS ppidl; // [rsp+288h] [rbp+180h] BYREF
  IUnknown *punk[2]; // [rsp+298h] [rbp+190h] BYREF

  sub_180105A30();
  *(_BYTE *)(a1 + 73) = 0;
  v2 = (_DWORD *)(a1 + 132);
  v3 = *(_DWORD *)(a1 + 132);
  sub_18010CE2C(a1 - 224);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_18061F098,
           punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk[0], (LPITEMIDLIST *)&ppidl);
      if ( v5 >= 0 )
      {
        v5 = sub_18010E464(*(LPCITEMIDLIST *)&ppidl.Version);
        *(_BYTE *)(a1 + 128) = *v2 == -1;
        CoTaskMemFree(*(LPVOID *)&ppidl.Version);
      }
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        if ( v3 != *v2 )
          v5 = sub_1800EC274(a1 - 224);
      }
      else
      {
        if ( (qword_180705B40 & 0x400) != 0 )
          sub_180085790(v4, &stru_180619E68, v6, 1u, (PEVENT_DATA_DESCRIPTOR)punk);
        ppidl.Flags = 0;
        *(_QWORD *)&ppidl.Version = 0xF500000001LL;
        OperationStart(&ppidl);
        memset(&psii.cbSize + 1, 0, 0x21CuLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *(_QWORD *)(a1 + 112) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *(_QWORD *)(a1 + 120) = psii.hIcon;
        }
        if ( (int)sub_18003242C(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (_DWORD *)(a1 + 201)) >= 0
          && *(_BYTE *)(a1 + 201) )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 64) + 168LL) = 1;
        }
        v7 = (IUnknown *)sub_1800B8AC0(0x88uLL);
        punk[0] = v7;
        if ( v7 )
          v4 = sub_1800EEBC8((__int64)v7);
        else
          v4 = 0LL;
        *(_QWORD *)(a1 + 80) = v4;
        if ( v4 )
          v5 = sub_1800EEF60(
                 v4,
                 a1 - 224,
                 *(_QWORD *)(a1 + 48),
                 *(_QWORD *)(a1 + 56),
                 *(_QWORD *)(a1 + 64),
                 *(_BYTE *)(a1 + 128),
                 *(IUnknown **)(a1 - 8),
                 0LL,
                 0LL);
        else
          v5 = -2147024882;
        if ( v5 >= 0 )
        {
          v5 = sub_1800EC274(a1 - 224);
          if ( v5 >= 0 )
          {
            v5 = sub_18006937C(
                   *(IUnknown **)(a1 - 8),
                   &CLSID_IFrameManager,
                   (__int64)&qword_18061CFD0,
                   (__int64)&stru_18061CFE0,
                   punk);
            if ( v5 >= 0 )
            {
              v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, __int64))punk[0]->lpVtbl[1].QueryInterface)(
                     punk[0],
                     *(_QWORD *)(a1 + 80),
                     &unk_18061D108,
                     1LL);
              ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
            }
          }
        }
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 73) && !*(_BYTE *)(a1 + 74) && !*(_BYTE *)(a1 + 128) && (qword_180705B40 & 0x400) != 0 )
    sub_180085790(v4, &stru_18064A320, v6, 1u, (PEVENT_DATA_DESCRIPTOR)punk);
  *(_BYTE *)(a1 + 161) = 1;
  return (unsigned int)v5;
}
