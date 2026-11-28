/*
 * XREFs of sub_1801F20C4 @ 0x1801F20C4
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EFFF0 @ 0x1801EFFF0 (sub_1801EFFF0.c)
 *     sub_1801F4ECC @ 0x1801F4ECC (sub_1801F4ECC.c)
 *     sub_1801F7954 @ 0x1801F7954 (sub_1801F7954.c)
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA48C @ 0x1801FA48C (sub_1801FA48C.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801F20C4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rdx
  int Str; // edi
  BSTR v9; // rax
  OLECHAR *v10; // rbx
  BSTR v11; // rax
  OLECHAR *v12; // rbx
  LPVOID v13; // rax
  SAFEARRAY *psa; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  BSTR v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[24]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  sub_1801FA48C(a1, 12569LL);
  sub_1801FA508(a1, 0LL);
  sub_1801FA440(a1, 10LL);
  ppv = 0LL;
  v18 = 0LL;
  Str = CoCreateInstance(&stru_180625F70, 0LL, 0x17u, &stru_180627D68, &ppv);
  if ( Str >= 0 )
  {
    Str = sub_1801F4ECC(psz, v7, 1LL);
    if ( Str >= 0 )
    {
      v9 = SysAllocString(psz);
      v10 = v9;
      v17 = v9;
      Str = v9 ? (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)ppv + 176LL))(ppv, v9) : -2147024882;
      SysFreeString(v10);
      if ( Str >= 0 )
      {
        Str = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v18);
        if ( Str >= 0 )
        {
          Str = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 272LL))(ppv, v18);
          if ( Str >= 0 )
          {
            Str = sub_1801F7954(a2, &psa, &v17);
            if ( Str >= 0 )
            {
              if ( !(_DWORD)psa && !(_DWORD)v17 )
              {
                psa = 0LL;
                Str = (*(__int64 (__fastcall **)(__int64, SAFEARRAY **))(*(_QWORD *)a2 + 320LL))(a2, &psa);
                if ( Str < 0 )
                  goto LABEL_24;
                Str = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY *))(*(_QWORD *)ppv + 448LL))(ppv, psa);
                if ( Str >= 0 )
                {
                  LODWORD(v17) = 0;
                  Str = (*(__int64 (__fastcall **)(LPVOID, BSTR *))(*(_QWORD *)ppv + 352LL))(ppv, &v17);
                }
                SafeArrayDestroy(psa);
              }
              if ( Str >= 0 )
              {
                value[0] = 0;
                Str = PSPropertyBag_ReadStr(*(IPropertyBag **)(a1 + 688), L"Disc Label", value, 17);
                if ( Str >= 0 )
                {
                  v11 = SysAllocString(value);
                  v12 = v11;
                  v17 = v11;
                  if ( v11 )
                    Str = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)ppv + 120LL))(ppv, v11);
                  else
                    Str = -2147024882;
                  SysFreeString(v12);
                  if ( Str >= 0 )
                  {
                    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 432LL))(ppv, 0LL);
                    Str = sub_1801EFFF0(a1, (__int64)ppv);
                    if ( Str >= 0 )
                    {
                      v13 = ppv;
                      ppv = 0LL;
                      *a4 = v13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  sub_1800056F0(&v18);
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)Str;
}
