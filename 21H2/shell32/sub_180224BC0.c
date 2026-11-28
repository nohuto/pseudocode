/*
 * XREFs of sub_180224BC0 @ 0x180224BC0
 * Callers:
 *     sub_180256800 @ 0x180256800 (sub_180256800.c)
 *     sub_1802568F0 @ 0x1802568F0 (sub_1802568F0.c)
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802059F0 @ 0x1802059F0 (sub_1802059F0.c)
 */

__int64 __fastcall sub_180224BC0(__int64 a1)
{
  unsigned int v2; // edi
  int i; // ebx
  __int64 v4; // rcx
  int v5; // esi
  HWND hWnd[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 6;
  if ( qword_1807055B8 )
  {
    for ( i = 0; ; ++i )
    {
      *(_OWORD *)hWnd = 0LL;
      AcquireSRWLockShared(&stru_180702DD0);
      if ( qword_1807055B8 && (unsigned int)sub_18005EAE0((__int64)qword_1807055B8, i, hWnd) )
        _InterlockedIncrement((volatile signed __int32 *)hWnd[1] + 113);
      ReleaseSRWLockShared(&stru_180702DD0);
      if ( !hWnd[1] )
        break;
      if ( IsWindow(hWnd[0]) )
      {
        v4 = *((_QWORD *)hWnd[1] + 105);
        if ( v4 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(v4, 21LL, 0LL, a1);
        else
          v5 = -2147467263;
        sub_1802059F0((volatile signed __int32 **)&hWnd[1]);
        if ( v5 > 0 )
          return (unsigned __int16)v5;
        ++i;
      }
      else
      {
        sub_1802059F0((volatile signed __int32 **)&hWnd[1]);
      }
    }
  }
  return v2;
}
