/*
 * XREFs of sub_1803B5748 @ 0x1803B5748
 * Callers:
 *     sub_180367458 @ 0x180367458 (sub_180367458.c)
 *     sub_1804CEC24 @ 0x1804CEC24 (sub_1804CEC24.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_1803B1C70 @ 0x1803B1C70 (sub_1803B1C70.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B95E8 @ 0x1803B95E8 (sub_1803B95E8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803B5748(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  signed int v5; // ebx
  bool v6; // bl
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-21h] BYREF
  __int128 v11; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+50h] [rbp-9h]
  __int64 v13; // [rsp+60h] [rbp+7h] BYREF
  __int64 v14; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+1Fh] BYREF
  LONG v17; // [rsp+80h] [rbp+27h] BYREF
  __int64 v18; // [rsp+88h] [rbp+2Fh] BYREF
  unsigned int v19; // [rsp+90h] [rbp+37h] BYREF

  v18 = 0LL;
  sub_180020794(&v18);
  v5 = sub_1803B4020(a2, &v18);
  if ( v5 >= 0 && (int)sub_1803B1C70(&v18, v4, &v17) >= 0 && (v17 & 0xFFFF0000) >= 0x6020000 )
  {
    v5 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180661450, &v14);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v14 + 24LL))(v14, &v17);
        if ( v5 >= 0 )
        {
          if ( (v17 & 0x80u) != 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 88LL))(
                   v14,
                   0xFFFFFFFFLL,
                   &v13);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v19);
              if ( v5 >= 0 )
              {
                v6 = 0;
                v7 = 0;
                do
                {
                  if ( v7 >= v19 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                         v13,
                         v7,
                         &stru_18061F1D8,
                         &v15) >= 0 )
                  {
                    v9 = v15;
                    if ( v15 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
                    if ( (unsigned __int8)sub_1803B95E8(&v9, a1) )
                    {
                      v11 = xmmword_180677C90;
                      v12 = 5;
                      if ( (int)sub_180205848(&v9, &v11, &lpString2) >= 0 )
                      {
                        v6 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                    sub_180020794(&v9);
                  }
                  ++v7;
                }
                while ( !v6 );
                v5 = !v6 ? 0x80070002 : 0;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          else
          {
            v5 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  sub_180020794(&v18);
  return (unsigned int)v5;
}
