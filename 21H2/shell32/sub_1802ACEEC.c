/*
 * XREFs of sub_1802ACEEC @ 0x1802ACEEC
 * Callers:
 *     sub_1802AD3C0 @ 0x1802AD3C0 (sub_1802AD3C0.c)
 *     sub_1802AD444 @ 0x1802AD444 (sub_1802AD444.c)
 *     sub_1802AD690 @ 0x1802AD690 (sub_1802AD690.c)
 *     sub_1802AD754 @ 0x1802AD754 (sub_1802AD754.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A975C @ 0x1802A975C (sub_1802A975C.c)
 *     sub_1802ABD08 @ 0x1802ABD08 (sub_1802ABD08.c)
 *     sub_18053A5D0 @ 0x18053A5D0 (sub_18053A5D0.c)
 */

__int64 __fastcall sub_1802ACEEC(__int64 a1, IUnknown *a2, char a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  HWND DlgItem; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  HWND v13; // rax
  BOOL v14; // ebx
  HWND v15; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_1802ABD08(a1, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)(a1 + 48), a2);
      if ( (a3 & 2) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 32);
        if ( v7 )
          (*(void (__fastcall **)(__int64, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, a2, 1LL, 1LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 48) + 40LL))(
             *(_QWORD *)(a1 + 48),
             0LL,
             &lpString);
      if ( v6 >= 0 )
      {
        v8 = lpString;
        DlgItem = GetDlgItem(*(HWND *)(a1 + 72), 14148);
        SetWindowTextW(DlgItem, v8);
        v10 = (WCHAR *)lpString;
        *(_DWORD *)(a1 + 56) = 0;
        CoTaskMemFree(v10);
      }
      v11 = *(_QWORD *)(a1 + 40);
      if ( v11 )
        (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v11 + 32LL))(v11, ppidl);
      if ( (a3 & 1) != 0 )
      {
        v12 = sub_18053A5D0(ppidl);
        v13 = GetDlgItem(*(HWND *)(a1 + 72), 14150);
        EnableWindow(v13, v12);
        v14 = v6 >= 0 && ((a3 & 4) != 0 || (unsigned int)sub_1802ABD08(a1, ppidl, 1));
        v15 = GetDlgItem(*(HWND *)(a1 + 72), 1);
        EnableWindow(v15, v14);
        if ( v6 >= 0 )
          sub_1802A975C(*(_QWORD *)(a1 + 80), 2LL, (__int64)ppidl);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))a2->lpVtbl[1].Release)(a2, 2147794944LL, &lpString);
      if ( v6 >= 0 )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 72), 6463LL);
        v6 = -2147023673;
        CoTaskMemFree((LPVOID)lpString);
      }
    }
    else
    {
      v6 = -2147024773;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
