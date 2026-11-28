/*
 * XREFs of sub_1804372F0 @ 0x1804372F0
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180437D68 @ 0x180437D68 (sub_180437D68.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121818 @ 0x180121818 (sub_180121818.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     sub_180132674 @ 0x180132674 (sub_180132674.c)
 *     sub_1801326E4 @ 0x1801326E4 (sub_1801326E4.c)
 *     sub_180132C8C @ 0x180132C8C (sub_180132C8C.c)
 *     sub_180132E08 @ 0x180132E08 (sub_180132E08.c)
 *     sub_180132E48 @ 0x180132E48 (sub_180132E48.c)
 *     sub_180135F50 @ 0x180135F50 (sub_180135F50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180437A08 @ 0x180437A08 (sub_180437A08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804372F0(__int64 a1, ITEMIDLIST *a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  HWND v10; // rbx
  __int64 (__fastcall *v11)(HWND, __int64, __int64); // rdi
  __int64 v12; // rax
  char v14; // al
  bool v15; // bl
  unsigned int v16; // edi
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-59h] BYREF
  LPCWCH lpString1[3]; // [rsp+B0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  v4 = 0;
  if ( !sub_180132E48(dword_180703BF0) )
    goto LABEL_19;
  memset(lpString1, 0, sizeof(lpString1));
  phwnd = 0LL;
  v6 = sub_180135F50((__int64 *)&phwnd);
  v7 = SHCreateItemFromIDList(a2, &stru_18061F1E8, (void **)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1605;
LABEL_6:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\cpcategorymodule.cpp", v7);
    sub_180122410((__int64 *)&phwnd);
    sub_1800A2B50((void **)lpString1);
    return v8;
  }
  v10 = phwnd;
  v11 = *(__int64 (__fastcall **)(HWND, __int64, __int64))(*(_QWORD *)phwnd + 40LL);
  v12 = sub_180121818((__int64)lpString1);
  v7 = v11(v10, 2147581953LL, v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1606;
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"::{BB06C0E4-D293-4f75-8A90-CB05B6477EEE}", -1, 1) == 2 )
  {
    v14 = sub_180132E08(dword_180703BF0);
    sub_180132C8C(dword_180703BF0, v14 != 0, 1u);
    v17 = 4;
    sub_180132674((char *)&v17);
    pExecInfo.fMask = 1049600;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0LL;
    v4 = 1;
  }
  sub_180122410((__int64 *)&phwnd);
  sub_1800A2B50((void **)lpString1);
  if ( !v4 )
  {
LABEL_19:
    if ( !(unsigned __int8)sub_180437A08(v5, a2) )
    {
      sub_180064F90(*(IUnknown **)(a1 + 216), &phwnd);
      pExecInfo.hwnd = phwnd;
    }
  }
  v15 = ShellExecuteExW(&pExecInfo);
  v16 = sub_1800B4744();
  v17 = v16;
  if ( v15 )
  {
    return 0;
  }
  else if ( v4 )
  {
    sub_1801326E4((int *)&v17);
  }
  return v16;
}
