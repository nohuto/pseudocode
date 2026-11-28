/*
 * XREFs of ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180043664
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180043554 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800437E0 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800D70F8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct CachedShellState *__fastcall CachedShellState::Create(int *a1)
{
  CachedShellState *v2; // rax
  CachedShellState *v3; // rbx
  int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rsi
  LSTATUS v7; // eax
  DWORD v8; // ecx
  bool v9; // zf
  unsigned int v10; // eax
  HLOCAL pvData; // rax
  __int64 v12; // rax
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (CachedShellState *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return 0LL;
  v4 = 0;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v8 = pcbData;
    v9 = v7 == 0;
    v10 = 36;
    if ( !v9 )
      v8 = 0;
    pcbData = v8;
    if ( v8 > 0x24 )
      v10 = v8;
    pvData = LocalAlloc(0x40u, v10);
    *((_QWORD *)v3 + 1) = pvData;
    if ( pvData && !SHQueryValueExW(v6, L"ShellState", 0LL, 0LL, pvData, &pcbData) && **((_DWORD **)v3 + 1) == pcbData )
      v4 = 1;
    RegCloseKey(v6);
  }
  v12 = *((_QWORD *)v3 + 1);
  if ( !v12 )
  {
    CachedShellState::Destroy(v3);
    return 0LL;
  }
  if ( !v4 )
  {
    *(_OWORD *)v12 = 0LL;
    *(_OWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)(v12 + 32) = 0;
  }
  *a1 = CachedShellState::_UpdateSettings(v3);
  return v3;
}
