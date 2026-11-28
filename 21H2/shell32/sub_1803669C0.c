/*
 * XREFs of sub_1803669C0 @ 0x1803669C0
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_180367FB0 @ 0x180367FB0 (sub_180367FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363778 @ 0x180363778 (sub_180363778.c)
 *     sub_1803649D8 @ 0x1803649D8 (sub_1803649D8.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_18057AA6C @ 0x18057AA6C (sub_18057AA6C.c)
 */

__int64 __fastcall sub_1803669C0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // edi
  LPCWCH v10; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = 1;
  if ( (int)sub_180363778(&lpString1) >= 0 )
  {
    if ( (int)sub_18057AA6C(v5, &v10) >= 0 )
    {
      if ( (int)sub_1803649D8(a1, v6, &v14) >= 0 )
      {
        if ( (unsigned int)sub_1803B54F4(v14, 0LL, a2, 0LL) && !(unsigned int)sub_1803B54F4(v14, 2LL, a2, &v13) )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v15) >= 0 )
          {
            v7 = v15;
            if ( v15 )
            {
              v3 = 0;
              v8 = 0;
              while ( v8 < v7 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v13 + 64LL))(v13, v8, &lpString2) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2
                    && CompareStringOrdinal(v10, -1, lpString2, -1, 1) != 2 )
                  {
                    v3 = 1;
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                ++v8;
                if ( v3 )
                  break;
                v7 = v15;
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CoTaskMemFree((LPVOID)v10);
    }
    LocalFree((HLOCAL)lpString1);
  }
  return v3;
}
