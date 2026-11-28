/*
 * XREFs of sub_1802189E4 @ 0x1802189E4
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 *     sub_18021E800 @ 0x18021E800 (sub_18021E800.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_912 @ 0x1802713D0 (SHELL32_912.c)
 */

__int64 __fastcall sub_1802189E4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void *v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  v7 = SHCORE_190(&unk_1806255D0);
  if ( !v7 && IUnknown_QueryService(*(IUnknown **)(a1 + 144), &SID_SCommDlgBrowser, &stru_180621C40, &ppvOut) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a3 + 2 * v10) );
    v11 = v10 + 5;
    v4 = sub_180086AE0(v9, v8, 0LL, (unsigned int)(v10 + 5), v15, (char **)&pv);
    if ( v4 >= 0 )
    {
      v12 = v11;
      v13 = pv;
      v4 = sub_180093F10((char *)pv, v12, (const char *)L"\"? %s\"", a3);
      if ( v4 >= 0 )
      {
        v4 = SHELL32_912(6, (_DWORD)v13, 0, (unsigned int)&unk_180650890, (__int64)&pv);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a2 + 40LL))(a2, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  sub_180034C40((__int64 *)&ppvOut);
  WinSqmSetDWORD(0LL, 3456LL, v7);
  return (unsigned int)v4;
}
