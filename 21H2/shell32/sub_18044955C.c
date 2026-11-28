/*
 * XREFs of sub_18044955C @ 0x18044955C
 * Callers:
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBE08 @ 0x1801EBE08 (sub_1801EBE08.c)
 *     sub_180240AC0 @ 0x180240AC0 (sub_180240AC0.c)
 *     sub_180240C08 @ 0x180240C08 (sub_180240C08.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_180243B5C @ 0x180243B5C (sub_180243B5C.c)
 *     sub_180244634 @ 0x180244634 (sub_180244634.c)
 *     sub_180449FD4 @ 0x180449FD4 (sub_180449FD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044955C(char *lpParameter, __int64 a2, __int16 a3)
{
  int v6; // edi
  int Instance; // ebx
  unsigned int v8; // r15d
  IUnknown **v9; // r14
  HWND v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  MSG Msg; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[40]; // [rsp+70h] [rbp-90h] BYREF

  sub_180240AC0((__int64)v19, (__int64)"FormatDiscUdf");
  v19[0] = off_1805EB1B8;
  sub_180449FD4(v19);
  v6 = 0;
  *((_DWORD *)lpParameter + 1) = 0;
  Instance = sub_180092E30((_WORD *)(*((_QWORD *)lpParameter + 1) + 148LL), 260LL, a2);
  v8 = 2;
  if ( Instance >= 0 )
  {
    *(_WORD *)(*((_QWORD *)lpParameter + 1) + 668LL) = a3;
    v9 = (IUnknown **)(lpParameter + 16);
    Instance = CoCreateInstance(&stru_18061FC68, 0LL, 1u, &stru_180635ED0, (LPVOID *)lpParameter + 2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v9)->lpVtbl[1].QueryInterface)(*v9, 0LL, 64LL);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[2].QueryInterface)(*v9, 2LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[1].Release)(*v9, 12LL);
          if ( Instance >= 0 )
          {
            Instance = sub_1801EBE08(*(_DWORD *)lpParameter, &pidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(pidl, &riid, (void **)&phwnd);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, _QWORD))(*v9)->lpVtbl[2].Release)(
                             *v9,
                             0LL,
                             phwnd,
                             0LL);
                (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
              }
              CoTaskMemFree((LPVOID)pidl);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_GetWindow(*v9, &phwnd);
                if ( Instance >= 0 )
                {
                  v10 = phwnd;
                  qword_1807071F0[*(int *)lpParameter] = phwnd;
                  *(_QWORD *)(*((_QWORD *)lpParameter + 1) + 104LL) = v10;
                  if ( !GetWindowLongPtrW(phwnd, -21) )
                    SetWindowLongPtrW(phwnd, -21, *(unsigned __int16 *)lpParameter | 0x7F1C0000LL);
                }
              }
            }
          }
        }
      }
    }
  }
  *((_DWORD *)lpParameter + 6) = GetCurrentThreadId();
  if ( Instance >= 0 )
  {
    v11 = *((_QWORD *)lpParameter + 1);
    *(_QWORD *)(v11 + 680) = CreateThread(0LL, 0LL, sub_18044A5D0, lpParameter, 0, 0LL);
    if ( *(_QWORD *)(*((_QWORD *)lpParameter + 1) + 680LL) )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_QWORD *)lpParameter + 1) + 680LL), 0xFFFFFFFF);
      sub_180243B5C(*((_QWORD *)lpParameter + 1));
    }
  }
  v12 = *((_QWORD *)lpParameter + 2);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    v13 = *((_QWORD *)lpParameter + 2);
    *((_QWORD *)lpParameter + 2) = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    qword_1807071F0[*(int *)lpParameter] = 0LL;
  }
  v14 = *((_QWORD *)lpParameter + 1);
  if ( !*(_DWORD *)(v14 + 124) )
  {
    if ( *(_DWORD *)(v14 + 116) )
    {
      v6 = 1;
      v8 = 1;
    }
    else
    {
      v8 = 0;
      v6 = -2147467259;
    }
  }
  sub_180244634((__int64)v19, v6);
  v19[0] = off_1805EB1B8;
  sub_1802415F0(v19);
  sub_180240C08((__int64)v19);
  return v8;
}
