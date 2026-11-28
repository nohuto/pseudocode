/*
 * XREFs of sub_1803B4020 @ 0x1803B4020
 * Callers:
 *     sub_1803B2830 @ 0x1803B2830 (sub_1803B2830.c)
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 *     sub_1804CE588 @ 0x1804CE588 (sub_1804CE588.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B4020(LPCWCH lpString1, _QWORD *a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // edi
  LPCWCH lpString2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  char v13[4]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180661450, &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 24LL))(v11, v13);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( v13[0] < 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v10);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14);
            if ( v4 >= 0 )
            {
              v4 = -2147023728;
              v5 = 0;
              do
              {
                if ( v5 >= v14 )
                  break;
                if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                       v10,
                       v5,
                       &stru_180620348,
                       &v9) >= 0 )
                {
                  v8 = v9;
                  if ( v9 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
                  if ( (int)sub_1803B1BE8(&v8, (__int64)L"ComputerName", &lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_180620348, a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  sub_180020794(&v8);
                }
                ++v5;
              }
              while ( v4 < 0 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
