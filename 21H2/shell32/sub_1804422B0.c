/*
 * XREFs of sub_1804422B0 @ 0x1804422B0
 * Callers:
 *     sub_180444270 @ 0x180444270 (sub_180444270.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180441580 @ 0x180441580 (sub_180441580.c)
 *     sub_180442AF4 @ 0x180442AF4 (sub_180442AF4.c)
 *     sub_1805418D0 @ 0x1805418D0 (sub_1805418D0.c)
 *     sub_180541958 @ 0x180541958 (sub_180541958.c)
 *     sub_180541B58 @ 0x180541B58 (sub_180541B58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804422B0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(a1 + 348) && (int)sub_180442AF4(a1, &v9, &v11) >= 0 )
  {
    v2 = v9;
    if ( (int)sub_180541958(v11, (unsigned int)v9, v12) >= 0 )
    {
      v10 = 0LL;
      if ( (int)sub_1805418D0(v4, v3, v5, &v10) >= 0 )
      {
        v6 = sub_180541B58((unsigned int)v12, v10, v11, v2);
        if ( !v6 || v6 == 266242 )
        {
          v11 = 0LL;
          if ( v9 >= 0 )
          {
            v7 = DWORD2(v11);
            if ( v9 < *(_DWORD *)(a1 + 344) )
              v7 = v9;
            DWORD2(v11) = v7;
          }
          if ( (int)sub_180441580(1u, (__int64)&v11, *(_QWORD **)(a1 + 392)) >= 0 )
          {
            **(_DWORD **)(a1 + 384) = 0;
            EndDialog(*(HWND *)(a1 + 256), 1LL);
          }
        }
      }
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return 1LL;
}
