/*
 * XREFs of sub_18036BD00 @ 0x18036BD00
 * Callers:
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_18036B240 @ 0x18036B240 (sub_18036B240.c)
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 *     sub_18036B7D0 @ 0x18036B7D0 (sub_18036B7D0.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036EF78 @ 0x18036EF78 (sub_18036EF78.c)
 *     sub_18036F5B0 @ 0x18036F5B0 (sub_18036F5B0.c)
 *     sub_18036F824 @ 0x18036F824 (sub_18036F824.c)
 *     sub_18036FBFC @ 0x18036FBFC (sub_18036FBFC.c)
 *     sub_18036FD10 @ 0x18036FD10 (sub_18036FD10.c)
 *     sub_18036FD7C @ 0x18036FD7C (sub_18036FD7C.c)
 *     sub_18036FDE8 @ 0x18036FDE8 (sub_18036FDE8.c)
 *     sub_18036FF14 @ 0x18036FF14 (sub_18036FF14.c)
 *     sub_18037001C @ 0x18037001C (sub_18037001C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036BD00(__int64 a1, const WCHAR *a2)
{
  PCWSTR *v3; // r14
  unsigned __int64 v4; // r9
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (PCWSTR *)(a1 + 16);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = sub_180086AE0(a1, (__int64)a2, a2, v4, v8, (char **)(a1 + 16));
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = sub_18036EF78(a1, &v9, &v10);
    if ( v5 >= 0 )
    {
      v6 = v9;
      if ( !*(_QWORD *)(a1 + 24) )
        v5 = sub_18036F824(a1, v9);
      if ( v5 >= 0 )
      {
        v5 = sub_18036FD7C(a1, v6);
        if ( v5 >= 0 )
        {
          v5 = sub_18036FD10(a1, v6);
          if ( v5 >= 0 )
          {
            if ( StrCmpW(*v3, L"MSTakeNoAction")
              && StrCmpW(*v3, L"MSPromptEachTime")
              && StrCmpW(*v3, L"MSAutoRun")
              && StrCmpW(*v3, L"MSUseAdvancedStorageOptions") )
            {
              v5 = sub_18037001C(a1, v6);
            }
            if ( v5 >= 0 )
            {
              (*(void (__fastcall **)(__int64, PCWSTR, const WCHAR *, __int64))(*(_QWORD *)v6 + 32LL))(
                v6,
                *v3,
                L"DefaultIcon",
                a1 + 40);
              sub_18036FF14(a1, v6);
              sub_18036FBFC(a1, v6);
              sub_18036FDE8(a1, v6);
              if ( v10 == -2147483647
                && (!*(_QWORD *)(a1 + 48) || !*(_QWORD *)(a1 + 56))
                && (!*(_QWORD *)(a1 + 112) || !*(_QWORD *)(a1 + 120)) )
              {
                v5 = -2147024809;
              }
              if ( v5 >= 0 )
                v5 = sub_18036F5B0(v6, *v3, a1 + 160);
            }
          }
        }
      }
    }
    sub_1800056F0(&v9);
  }
  return (unsigned int)v5;
}
