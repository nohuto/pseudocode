/*
 * XREFs of sub_18054DD20 @ 0x18054DD20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 */

__int64 __fastcall sub_18054DD20(__int64 a1)
{
  int v3; // edi
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v3 = sub_18054D510(a1);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 96LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
           *(_QWORD *)(a1 + 96));
    if ( v3 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 96));
      *(_QWORD *)(a1 + 96) = v4;
    }
  }
  return (unsigned int)v3;
}
