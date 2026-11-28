/*
 * XREFs of sub_1803D8AA0 @ 0x1803D8AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D954C @ 0x1803D954C (sub_1803D954C.c)
 */

__int64 __fastcall sub_1803D8AA0(__int64 a1, unsigned int a2, _WORD **a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  _WORD *v12; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-848h] BYREF
  _WORD v15[1024]; // [rsp+30h] [rbp-838h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_WORD *)(a1 + 90) = 0;
    v7 = 1LL;
    *(_DWORD *)(a1 + 212) = 0;
    *(_WORD *)(a1 + 216) = 0;
    *(_DWORD *)(a1 + 336) = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_DWORD *)(a1 + 84) = 0;
    v15[0] = 0;
    if ( (a2 & 8) != 0
      && (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"FolderContentsInfoTip",
                         1LL) )
    {
      sub_1803D954C(a1, v15);
    }
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
    {
      if ( v15[0] )
      {
        pv[0] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, a2, pv);
        v9 = -1LL;
        if ( pv[0] )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)pv[0] + v10) );
          v7 = v10 + 2;
        }
        do
          ++v9;
        while ( v15[v9] );
        v11 = v7 + v9;
        v12 = CoTaskMemAlloc(2 * v11);
        *a3 = v12;
        if ( v12 )
        {
          *v12 = 0;
          if ( pv[0] && *(_WORD *)pv[0] )
          {
            sub_180092E30(*a3, v11, (__int64)pv[0]);
            sub_1800AF960(*a3, v11, (__int64)"\n");
          }
          sub_1800AF960(*a3, v11, (__int64)v15);
        }
        CoTaskMemFree(pv[0]);
      }
      else
      {
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, _WORD **))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      }
    }
  }
  return v3;
}
