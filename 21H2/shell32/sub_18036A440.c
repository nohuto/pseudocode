/*
 * XREFs of sub_18036A440 @ 0x18036A440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18036A440(__int64 a1, __int128 *a2, const WCHAR *a3, const WCHAR *a4, _QWORD *a5)
{
  int v9; // edi
  __int64 v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rax
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h] BYREF

  lpString1 = a3;
  *a5 = 0LL;
  v9 = -2147020587;
  if ( !(unsigned int)SHCORE_190(&unk_180625660) )
  {
    v17 = 0LL;
    v16 = *a2;
    v9 = sub_180369750(a1, (__int64)&v16, (unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL), a3 != 0LL, 0LL, 0, &v17);
    if ( v9 >= 0 )
    {
      v10 = v17;
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v15);
      v11 = 0;
      if ( v9 >= 0 )
      {
        do
        {
          if ( *a5 || (int)v11 >= v15 )
            break;
          *(_QWORD *)&v16 = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, v11, &v16);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(*(_QWORD *)v16 + 32LL))(v16, &lpString1);
            if ( v9 >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
              {
                v12 = v16;
                *(_QWORD *)&v16 = 0LL;
                *a5 = v12;
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          sub_1800056F0((__int64 *)&v16);
          ++v11;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 && !*a5 )
          v9 = -2147023728;
      }
    }
    sub_1800056F0(&v17);
  }
  return (unsigned int)v9;
}
