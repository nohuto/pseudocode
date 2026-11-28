/*
 * XREFs of sub_180551678 @ 0x180551678
 * Callers:
 *     sub_180550660 @ 0x180550660 (sub_180550660.c)
 *     sub_180551080 @ 0x180551080 (sub_180551080.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025E22C @ 0x18025E22C (sub_18025E22C.c)
 *     sub_180550A38 @ 0x180550A38 (sub_180550A38.c)
 *     sub_1805515D8 @ 0x1805515D8 (sub_1805515D8.c)
 */

__int64 __fastcall sub_180551678(__int64 a1, UINT a2, __int128 *a3, __int128 *a4)
{
  __int64 v9; // xmm1_8
  unsigned __int16 v10; // r15
  __int16 v11; // ax
  __int128 *v12; // rcx
  __int64 v13; // xmm1_8
  WCHAR *v14; // rsi
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // eax
  WCHAR *v18; // rdi
  int v19; // ebx
  const ITEMIDLIST *v20; // rcx
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // xmm1_8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r8
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_1807074BC )
      dword_1807074BC = RegisterClipboardFormatW(L"FileOpFlags");
    v9 = *((_QWORD *)a4 + 2);
    v28 = *a4;
    v29 = v9;
    v10 = sub_1805515D8((__int64)&v28);
    v11 = *(_WORD *)a3;
    if ( *(_WORD *)a3 == 16396 )
    {
      v12 = (__int128 *)*((_QWORD *)a3 + 1);
      v11 = 16396;
      if ( v12 )
      {
        v13 = *((_QWORD *)v12 + 2);
        *a3 = *v12;
        *((_QWORD *)a3 + 2) = v13;
        v11 = *(_WORD *)a3;
      }
    }
    if ( v11 == 8 && (v14 = (WCHAR *)*((_QWORD *)a3 + 1), (unsigned int)sub_18025E22C(v14)) )
    {
      v15 = (unsigned int)(lstrlenW(v14) + 2);
      v17 = sub_180054DC0(v16, 64, v15, &hMem);
      v18 = (WCHAR *)hMem;
      v19 = v17;
      if ( hMem )
      {
        v19 = sub_180092E30(hMem, (unsigned int)v15, (__int64)v14);
        if ( v19 >= 0 )
        {
          v20 = *(const ITEMIDLIST **)(a1 + 128);
          v32.hwnd = *(HWND *)(a1 + 144);
          v32.wFunc = a2;
          v32.pFrom = v18;
          v32.pTo = pszPath;
          memset(&v32.fFlags, 0, 24);
          SHGetPathFromIDListEx(v20, pszPath, 0x104u, 2);
          v21 = lstrlenW(pszPath) + 1;
          if ( v21 >= 261 )
            _report_rangecheckfailure();
          pszPath[v21] = 0;
          v22 = STORAGE_SHFileOperation(&v32);
          if ( v22 )
          {
            v19 = -2147024896;
            if ( v22 <= 0 )
              v19 = v22;
          }
          else
          {
            v19 = 0;
          }
        }
        LocalFree(v18);
      }
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, IUnknown **))(**(_QWORD **)(a1 + 104) + 64LL))(
              *(_QWORD *)(a1 + 104),
              *(_QWORD *)(a1 + 144),
              &stru_180620DF0,
              &punk);
      if ( v19 >= 0 )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 88));
        v23 = *((_QWORD *)a3 + 2);
        v24 = *(_QWORD *)(a1 + 144);
        v28 = *a3;
        v29 = v23;
        v19 = sub_180550A38((__int16 *)&v28, v24, v25, &hMem);
        if ( v19 >= 0 )
        {
          if ( v10 )
          {
            v33 = v10;
            sub_180005BB0((__int64 *)hMem, dword_1807074BC, &v33, 4u);
          }
          v26 = 5LL;
          if ( a2 != 1 )
            v26 = 9LL;
          v19 = SHSimulateDrop(punk, hMem, v26, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)v19 >> 31;
  }
}
