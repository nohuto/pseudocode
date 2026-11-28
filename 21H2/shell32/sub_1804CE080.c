/*
 * XREFs of sub_1804CE080 @ 0x1804CE080
 * Callers:
 *     sub_1804CCA84 @ 0x1804CCA84 (sub_1804CCA84.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038B080 @ 0x18038B080 (sub_18038B080.c)
 *     sub_18038B7A8 @ 0x18038B7A8 (sub_18038B7A8.c)
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804CE080(__int64 a1, LARGE_INTEGER a2, __int64 a3, int a4, _QWORD *a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int16 v16; // [rsp+48h] [rbp-39h] BYREF
  int v17; // [rsp+50h] [rbp-31h]
  void *ppv; // [rsp+60h] [rbp-21h] BYREF
  LPVOID v19; // [rsp+68h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+7h] BYREF

  *a5 = 0LL;
  v9 = -2147024809;
  if ( a2.QuadPart || a3 )
  {
    v9 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
    if ( v9 >= 0 )
    {
      if ( a3 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)a3 + 24LL))(
               a3,
               0LL,
               0LL,
               &pv,
               0LL,
               &v19);
        if ( v9 >= 0 )
        {
          o__wcsupr(v19);
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &rpkey,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_180677A70,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &stru_18062EC70,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)pv;
          v9 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_1806705D0,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          v11 = a4 == 1;
          if ( !a4 )
          {
            *(_QWORD *)&pvar.vt = 0LL;
            pvar.hVal.QuadPart = 0x8000400500000000uLL;
            v9 = sub_1803B32A4(v10, (const WCHAR *)v19, &v15);
            CoTaskMemFree(0LL);
            if ( v9 < 0 )
            {
LABEL_14:
              CoTaskMemFree(pv);
              CoTaskMemFree(v19);
              goto LABEL_17;
            }
            v11 = v15 & 1;
          }
          pvar.vt = 19;
          pvar.lVal = ((v11 ^ 1) << 15) | 0xB0040000;
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &xmmword_18062ECC8,
                 &pvar);
          goto LABEL_14;
        }
      }
      else
      {
        pvar.vt = 31;
        pvar.hVal = a2;
        v9 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &stru_18062EC70,
               &pvar);
        if ( v9 >= 0 )
        {
          v16 = 19;
          v17 = -1341915136;
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &xmmword_18062ECC8,
                 &v16);
LABEL_17:
          if ( v9 >= 0 )
          {
            if ( (int)sub_18038B7A8(a1 + 56, *(const ITEMIDLIST **)(a1 + 96), v12, &v19) >= 0 )
            {
              v9 = (**(__int64 (__fastcall ***)(void *, const IID *, LPVOID *))ppv)(ppv, &stru_180620348, &pv);
              if ( v9 >= 0 )
              {
                pvar.vt = 0;
                v9 = sub_18038B080(
                       (__int64)&pvar,
                       (__int64)&off_1805FD700,
                       v13,
                       (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v19);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)pv + 32LL))(
                         pv,
                         L"HomeGroupUserFolderCapabilities",
                         &pvar);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                PropVariantClear(&pvar);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
            }
            if ( v9 >= 0 )
              v9 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F1D8, a5);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v9;
}
