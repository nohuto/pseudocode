/*
 * XREFs of sub_180523094 @ 0x180523094
 * Callers:
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 * Callees:
 *     sub_1800535F8 @ 0x1800535F8 (sub_1800535F8.c)
 *     sub_180069B6C @ 0x180069B6C (sub_180069B6C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180520750 @ 0x180520750 (sub_180520750.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 */

__int64 __fastcall sub_180523094(__int64 pData, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_180520750(*(_DWORD *)(pData + 16), *(_DWORD *)(pData + 20), a3, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *(_QWORD *)(pData + 8),
           0LL,
           32LL,
           0LL);
    if ( v4 >= 0 )
    {
      v4 = sub_180069B6C(1, (LPVOID *)(pData + 24));
      if ( v4 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(pData + 40));
        if ( SHCreateThread(sub_180523DF0, (void *)pData, 8u, 0LL) || (v4 = sub_1800B4744(), v4 >= 0) )
        {
          while ( 1 )
          {
            v4 = sub_1800535F8(*(_QWORD *)(pData + 24), 1, 5000LL, &v6);
            if ( !v6 )
              break;
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
            {
              v4 = -2147023673;
              break;
            }
          }
        }
        else
        {
          sub_18052305C(pData);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
