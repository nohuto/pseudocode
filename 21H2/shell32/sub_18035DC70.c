/*
 * XREFs of sub_18035DC70 @ 0x18035DC70
 * Callers:
 *     sub_18035E3D0 @ 0x18035E3D0 (sub_18035E3D0.c)
 *     sub_18053BF40 @ 0x18053BF40 (sub_18053BF40.c)
 * Callees:
 *     sub_1800E529C @ 0x1800E529C (sub_1800E529C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4CE8 @ 0x1801E4CE8 (sub_1801E4CE8.c)
 *     sub_18035DAEC @ 0x18035DAEC (sub_18035DAEC.c)
 *     sub_18035E5B0 @ 0x18035E5B0 (sub_18035E5B0.c)
 *     sub_1805317CC @ 0x1805317CC (sub_1805317CC.c)
 *     sub_180531874 @ 0x180531874 (sub_180531874.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18035DC70(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  const WCHAR *v10; // rcx
  PWSTR ppszOut; // [rsp+40h] [rbp-C0h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR v14; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v18[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+110h] [rbp+10h]
  _WORD v21[68]; // [rsp+120h] [rbp+20h] BYREF
  _WORD *v22; // [rsp+1A8h] [rbp+A8h]
  int v23; // [rsp+1B0h] [rbp+B0h]
  __int64 v24; // [rsp+1C0h] [rbp+C0h] BYREF
  int v25; // [rsp+1C8h] [rbp+C8h]

  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v16);
  if ( v6 >= 0 )
  {
    v18[0] = 0;
    psz = v18;
    v20 = 65;
    if ( a1 )
      sub_1805317CC(v18, a1, 0xFFFFFFFFLL);
    v7 = 0;
    if ( v16 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v7, &bstrString);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 bstrString,
                 &propvar);
          if ( v6 >= 0 )
          {
            v24 = 0LL;
            v25 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              v9 = sub_18035DAEC((__int16 *)&propvar, v8, &v14);
              v10 = v14;
            }
            else
            {
              sub_1801E4CE8(&v24, 6uLL, 0LL, 0LL, 2048, L":%04x");
              v9 = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = ppszOut;
              v14 = ppszOut;
            }
            v6 = v9;
            if ( v9 >= 0 )
            {
              v6 = sub_18035E5B0(v10, (LPWSTR *)&pv);
              if ( v6 >= 0 )
              {
                v21[0] = 0;
                v22 = v21;
                v23 = 65;
                v6 = sub_180531874(v21, L"%s%s=%s&", bstrString, &v24, pv);
                if ( v6 >= 0 )
                  v6 = sub_1805317CC(v18, v22, 0xFFFFFFFFLL);
                CoTaskMemFree(pv);
                sub_1800E529C(v21);
              }
              CoTaskMemFree(ppszOut);
            }
            PropVariantClear(&propvar);
          }
          SysFreeString(bstrString);
        }
        if ( ++v7 >= v16 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      if ( v6 >= 0 )
        v6 = SHStrDupW(psz, a3);
    }
    sub_1800E529C(v18);
  }
  return (unsigned int)v6;
}
