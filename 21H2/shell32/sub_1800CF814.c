/*
 * XREFs of sub_1800CF814 @ 0x1800CF814
 * Callers:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800CF7B0 @ 0x1800CF7B0 (sub_1800CF7B0.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     sub_180219DE8 @ 0x180219DE8 (sub_180219DE8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_180223A60 @ 0x180223A60 (sub_180223A60.c)
 * Callees:
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF814(__int64 a1)
{
  __int64 v2; // rcx
  BOOL v3; // eax
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !*(_DWORD *)(a1 + 1252) || !*(_DWORD *)(a1 + 1256) )
  {
    v2 = *(_QWORD *)(a1 + 1232);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, _BYTE *, int *, _BYTE *))(*(_QWORD *)v2 + 32LL))(
             v2,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = v6 != 1;
        *(_DWORD *)(a1 + 1252) = v3;
        if ( v3 )
        {
          v5 = *(_QWORD *)(a1 + 1216);
          if ( v5 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
            {
              *(_DWORD *)(a1 + 1256) = 1;
              sub_1800BE038((IUnknown *)a1, (__int64)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return *(unsigned int *)(a1 + 1252);
}
