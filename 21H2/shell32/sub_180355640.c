/*
 * XREFs of sub_180355640 @ 0x180355640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180353708 @ 0x180353708 (sub_180353708.c)
 *     sub_180354B38 @ 0x180354B38 (sub_180354B38.c)
 */

__int64 __fastcall sub_180355640(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // ebp
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = sub_180353708(a1);
  if ( v5 >= 0 )
  {
    v6 = 0;
    do
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 48) + 24LL))(
             *(_QWORD *)(a1 + 48),
             1LL,
             &pv,
             v10);
      if ( v5 )
        break;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 40) + 40LL))(
             *(_QWORD *)(a1 + 40),
             pv,
             0LL,
             &stru_180634838,
             &v8) >= 0 )
      {
        if ( (int)sub_180354B38(a1, v8, (PWSTR *)a2) >= 0 )
        {
          *(_DWORD *)(a2 + 8) = 0;
          v6 = v5 + 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CoTaskMemFree(pv);
    }
    while ( !v6 );
  }
  LOBYTE(v4) = v5 == 0;
  return v4;
}
