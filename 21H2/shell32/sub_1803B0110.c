/*
 * XREFs of sub_1803B0110 @ 0x1803B0110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 */

__int64 __fastcall sub_1803B0110(__int64 a1, __int64 a2)
{
  int v5; // ebx
  LPCSTR *v6; // r14
  const WCHAR *v7; // r8
  _DWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-30h]

  if ( !*(_DWORD *)(a1 + 68) )
    return 2147500037LL;
  if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
  {
    v5 = *(_DWORD *)(a2 + 16);
  }
  else
  {
    v5 = 0;
    v6 = (LPCSTR *)off_1805F9E70;
    do
    {
      if ( !lstrcmpiA(*(LPCSTR *)(a2 + 16), *v6) )
        break;
      ++v5;
      ++v6;
    }
    while ( !v5 );
  }
  if ( v5 )
  {
    if ( v5 == 1 && (v7 = *(const WCHAR **)(a1 + 56)) != 0LL )
      return sub_18028BD60(0LL, *(HWND *)(a2 + 8), v7, 0LL, 1, v11, 0);
    else
      return 2147942487LL;
  }
  else
  {
    v8 = *(_DWORD **)(a1 + 104);
    if ( v8 )
      LODWORD(v8) = *v8;
    *(_DWORD *)(a1 + 96) = (_DWORD)v8;
    if ( (_DWORD)v8 )
      v9 = sub_180040E20(*(_QWORD *)(a1 + 104), 0);
    else
      v9 = 0LL;
    v10 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 80) = v9;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD, __int16, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
             v10,
             *(unsigned int *)(a1 + 64),
             &stru_180625EE0,
             0LL,
             1,
             a1 + 80,
             0LL,
             0LL,
             0LL);
  }
}
