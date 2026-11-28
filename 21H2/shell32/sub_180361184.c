/*
 * XREFs of sub_180361184 @ 0x180361184
 * Callers:
 *     sub_18035FB80 @ 0x18035FB80 (sub_18035FB80.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180361184(__int64 a1, void *a2, int a3, HINSTANCE a4)
{
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+17h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pv = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    goto LABEL_9;
  sub_1800AF488(&pv, 0LL);
  if ( (int)sub_1800F719C(0LL, *(_WORD **)(a1 + 72), 0x8000u, &pv) < 0 )
    goto LABEL_9;
  v8 = (const WCHAR *)pv;
  if ( *(_WORD *)pv != 92 && (!*(_WORD *)pv || *((_WORD *)pv + 1) != 58) )
  {
    if ( (unsigned int)sub_1800DB404((const WCHAR *)pv) != 9 )
      goto LABEL_9;
    v8 = (const WCHAR *)pv;
  }
  pExecInfo.lpDirectory = v8;
LABEL_9:
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = *(HWND *)(a1 + 88);
  pExecInfo.lpIDList = a2;
  pExecInfo.lpParameters = *(LPCWSTR *)(a1 + 32);
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a3 | (a2 != 0LL ? 1036 : 1024) | (a4 != 0LL ? 0x8000000 : 0);
  pExecInfo.hInstApp = a4;
  if ( ShellExecuteExW(&pExecInfo) )
    v9 = 0;
  else
    v9 = GetLastError() != 1223 ? 0x80004005 : 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v9;
}
