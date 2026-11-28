/*
 * XREFs of sub_1803D00C0 @ 0x1803D00C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D00C0(__int64 a1)
{
  LPWSTR *v1; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = (LPWSTR *)(a1 + 1312);
  if ( *(_QWORD *)(a1 + 1312) || (result = sub_180054DC0(a1, 64, 0x824uLL, (_QWORD *)(a1 + 1312)), (int)result >= 0) )
  {
    GetWindowTextW(*(HWND *)(a1 + 1104), *v1, 2084);
    v4 = *(_QWORD *)(a1 + 1304);
    if ( !v4 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1152) + 48LL))(
                 *(_QWORD *)(a1 + 1152),
                 a1 + 1304);
      if ( (int)result < 0 )
        return result;
      v4 = *(_QWORD *)(a1 + 1304);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  }
  return result;
}
