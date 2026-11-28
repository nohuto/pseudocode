/*
 * XREFs of sub_1803CC820 @ 0x1803CC820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_1803CC640 @ 0x1803CC640 (sub_1803CC640.c)
 *     sub_1803CD460 @ 0x1803CD460 (sub_1803CD460.c)
 */

__int64 __fastcall sub_1803CC820(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, __int64 *a6)
{
  int v9; // ebx
  __int64 v10; // rdx
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszMore[10]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a6 = 0LL;
  v9 = sub_1803CD460();
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           a3,
           0LL,
           0,
           a6);
    if ( v9 >= 0 )
    {
      v9 = -2147467259;
      if ( !GetTempPathW(0x104u, Buffer)
        || PathCchCombine(Buffer, 0x104uLL, Buffer, *(PCWSTR *)(a1 + 56)) < 0
        || (*(int (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)*a6 + 96LL))(*a6, pszMore, 0LL) < 0 )
      {
        goto LABEL_10;
      }
      if ( PathCchCombine(Buffer, 0x104uLL, Buffer, pszMore[0]) >= 0
        && (int)sub_180296DD8(Buffer, v10, 2, (LPITEMIDLIST *)pv, 0LL) >= 0 )
      {
        v9 = sub_1803CC640(a1 + 8, 1u, (__int64)pv, 0);
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree((LPVOID)pszMore[0]);
      if ( v9 < 0 )
LABEL_10:
        sub_180034C40(a6);
    }
  }
  return (unsigned int)v9;
}
