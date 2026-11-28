/*
 * XREFs of sub_18023062C @ 0x18023062C
 * Callers:
 *     sub_18023085C @ 0x18023085C (sub_18023085C.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022E140 @ 0x18022E140 (sub_18022E140.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18023062C(__int64 a1, __int64 a2)
{
  BOOL v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v9; // [rsp+30h] [rbp-39h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v17[24]; // [rsp+90h] [rbp+27h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v15) >= 0 )
  {
    v5 = v15[0] - 0x45695B7A82BA0782LL;
    if ( v15[0] == 0x45695B7A82BA0782LL )
      v5 = v15[1] + 0x33F7A0F77C13284BLL;
    if ( !v5 && (*(int (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v17, v14) >= 0 )
    {
      if ( (unsigned int)sub_1800B2248((__int64)v17, (__int64)&qword_1806264A8) )
      {
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 96LL))(a1, &v16) >= 0 )
        {
          v12 = v16;
          if ( (int)sub_1800D4BE0((unsigned __int8 *)&v12, (__int64)&stru_180622228, &v11) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 48LL))(v11, &pszFirst) >= 0 )
            {
              if ( StrStrW_0(pszFirst, L"LibraryFolder") )
              {
                v4 = 1;
              }
              else if ( StrStrW_0(pszFirst, L"Library")
                     && (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int128 *))(*(_QWORD *)a2 + 24LL))(
                          a2,
                          0LL,
                          &unk_18061F088,
                          &stru_18061D480,
                          &v12) >= 0 )
              {
                v13 = 0LL;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 96LL))(
                       v12,
                       0LL,
                       &stru_180620348,
                       &v13) >= 0 )
                {
                  v9 = 0;
                  sub_18022E140(&v13, v6, &v9);
                  v4 = !v9;
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 16LL))(v12);
                v7 = v13;
                if ( v13 )
                {
                  v13 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
                }
              }
              CoTaskMemFree((LPVOID)pszFirst);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
  }
  return v4;
}
