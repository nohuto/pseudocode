/*
 * XREFs of sub_180022378 @ 0x180022378
 * Callers:
 *     sub_18001C540 @ 0x18001C540 (sub_18001C540.c)
 *     sub_180022120 @ 0x180022120 (sub_180022120.c)
 *     sub_180022340 @ 0x180022340 (sub_180022340.c)
 *     sub_180022520 @ 0x180022520 (sub_180022520.c)
 *     sub_18042BEE0 @ 0x18042BEE0 (sub_18042BEE0.c)
 *     sub_18042BF60 @ 0x18042BF60 (sub_18042BF60.c)
 *     sub_18042BFF0 @ 0x18042BFF0 (sub_18042BFF0.c)
 *     sub_18042C060 @ 0x18042C060 (sub_18042C060.c)
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     sub_1800EF030 @ 0x1800EF030 (sub_1800EF030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042C50C @ 0x18042C50C (sub_18042C50C.c)
 *     sub_18042C580 @ 0x18042C580 (sub_18042C580.c)
 *     sub_18042C9FC @ 0x18042C9FC (sub_18042C9FC.c)
 *     sub_18042CD48 @ 0x18042CD48 (sub_18042CD48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180022378(__int64 a1, int a2, int a3)
{
  HRESULT v6; // edi
  int (__fastcall ***v8)(_QWORD, void *, void **); // rcx
  int v9; // r14d
  int v10; // esi
  unsigned int v11; // edi
  __int128 *v12; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-39h] BYREF
  int v17; // [rsp+60h] [rbp-29h]
  __int128 v18; // [rsp+64h] [rbp-25h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  __int64 v22; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v23[8]; // [rsp+98h] [rbp+Fh] BYREF

  if ( *(_DWORD *)(a1 + 280)
    || *(_DWORD *)(a1 + 304) && (unsigned int)sub_180022584(*(_QWORD *)(a1 + 216))
    || !*(_DWORD *)(a1 + 304) && (unsigned int)sub_180022420(*(_QWORD *)(a1 + 216)) )
  {
    v8 = *(int (__fastcall ****)(_QWORD, void *, void **))(a1 + 328);
    if ( v8 )
    {
      if ( (**v8)(v8, &unk_18066B198, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 32LL))(*(_QWORD *)(a1 + 328), 0LL);
      sub_1800E0B98(a1 + 328);
    }
    v22 = 0LL;
    v9 = 0;
    v10 = 0;
    pv[0] = 0LL;
    if ( *(_DWORD *)(a1 + 280) || (int)sub_18042C580(*(_QWORD *)(a1 + 216), pv) < 0 )
    {
      ppvOut = 0LL;
      v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
      if ( v6 >= 0 )
      {
        v11 = *(_DWORD *)(a1 + 304) != 0 ? 1 : -2147483647;
        if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v11, v23) < 0
          || (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v11,
               &stru_18061F048,
               &v22) < 0 )
        {
          v9 = 1;
          v6 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( v6 >= 0 )
          {
            v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v22);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          sub_1800EF030(*(_QWORD *)(a1 + 216), &ppidl);
          v16[0] = (_DWORD)ppidl;
          v16[1] = a2;
          v16[2] = a3;
          v16[3] = *(_DWORD *)(a1 + 276);
          v17 = *(_DWORD *)(a1 + 304);
          v12 = (__int128 *)&unk_180650620;
          if ( !v17 )
            v12 = (__int128 *)&unk_180650630;
          v18 = *v12;
          v19 = a1;
          v20 = v22;
          v21 = sub_18042C50C(a1);
          v6 = sub_18042C9FC(a1, v16);
          if ( v6 >= 0 )
            v10 = 1;
        }
      }
      sub_1800056F0((__int64 *)&ppvOut);
    }
    else
    {
      v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, &v22);
      CoTaskMemFree(pv[0]);
    }
    if ( v6 >= 0 && !v10 )
      v6 = sub_18042CD48(a1, v22, v9, a2, a3);
    sub_180006170(&v22);
  }
  else
  {
    *(_DWORD *)(a1 + 272) = 1;
    return 0;
  }
  return (unsigned int)v6;
}
