/*
 * XREFs of sub_18038B404 @ 0x18038B404
 * Callers:
 *     sub_180389834 @ 0x180389834 (sub_180389834.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038B080 @ 0x18038B080 (sub_18038B080.c)
 *     sub_18038B7A8 @ 0x18038B7A8 (sub_18038B7A8.c)
 *     sub_18038C3CC @ 0x18038C3CC (sub_18038C3CC.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18038B404(__int64 a1, LPVOID a2, __int64 a3, void *a4, __int64 a5, LONG a6, _QWORD *a7)
{
  int v10; // edi
  void *v11; // rsi
  __int64 v12; // rcx
  LPVOID v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r8
  LPVOID v17; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  ppv = 0LL;
  v10 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
  if ( v10 >= 0 )
  {
    v11 = 0LL;
    pv = 0LL;
    if ( a4 )
    {
      v10 = sub_1803B4C9C(a4, &pv);
      a4 = 0LL;
      v11 = pv;
      if ( v10 < 0 )
      {
LABEL_22:
        CoTaskMemFree(v11);
        goto LABEL_23;
      }
      a2 = pv;
    }
    pvar.vt = 31;
    pvar.hVal.QuadPart = (LONGLONG)a2;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &rpkey,
            &pvar);
    if ( v10 >= 0 )
    {
      pvar.vt = 31;
      pvar.hVal.QuadPart = (LONGLONG)a2;
      v10 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &unk_180677A70,
              &pvar);
      if ( v10 >= 0 )
      {
        pvar.vt = 31;
        pvar.hVal.QuadPart = (LONGLONG)a2;
        v10 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &unk_18062EC70,
                &pvar);
        if ( v10 >= 0 )
        {
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)L"HomeGroup";
          v10 = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                  ppv,
                  &xmmword_180620FD8,
                  &pvar);
          if ( v10 >= 0 )
          {
            pvar.vt = 19;
            pvar.lVal = -1341915136;
            v10 = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &xmmword_18062ECC8,
                    &pvar);
            if ( v10 >= 0 )
            {
              v10 = sub_18038C3CC(v12, a2, a5, ppv);
              if ( v10 >= 0 )
              {
                pv = a4;
                v10 = (**(__int64 (__fastcall ***)(void *, const IID *, LPVOID *))ppv)(ppv, &stru_180620348, &pv);
                if ( v10 >= 0 )
                {
                  v13 = pv;
                  v17 = pv;
                  if ( pv )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
                  pvar.vt = 19;
                  pvar.lVal = a6;
                  v10 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v13 + 32LL))(
                          v13,
                          L"EnumMode",
                          &pvar);
                  if ( v10 >= 0 )
                  {
                    if ( (int)sub_18038B7A8(a1 + 88, *(_QWORD *)(a1 + 136), v14, &v19, v17) >= 0 )
                    {
                      pvar.vt = (unsigned __int16)a4;
                      v10 = sub_18038B080((__int64)&pvar, (__int64)&off_1805F9CE0, v15, v19);
                      if ( v10 >= 0 )
                        v10 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v13 + 32LL))(
                                v13,
                                L"HGCapabilities",
                                &pvar);
                      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v19)[2])(v19);
                      PropVariantClear(&pvar);
                    }
                    if ( v10 >= 0 )
                    {
                      *a7 = a4;
                      v10 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F1D8, a7);
                    }
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  sub_180020794((__int64 *)&v17);
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
LABEL_23:
  sub_180020794((__int64 *)&ppv);
  return (unsigned int)v10;
}
