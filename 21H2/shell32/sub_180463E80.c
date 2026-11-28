/*
 * XREFs of sub_180463E80 @ 0x180463E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180463240 @ 0x180463240 (sub_180463240.c)
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_1804686EC @ 0x1804686EC (sub_1804686EC.c)
 *     sub_1804687F4 @ 0x1804687F4 (sub_1804687F4.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_180469138 @ 0x180469138 (sub_180469138.c)
 *     sub_180469304 @ 0x180469304 (sub_180469304.c)
 *     sub_18046D2DC @ 0x18046D2DC (sub_18046D2DC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180463E80(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 *a9)
{
  const WCHAR *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  HANDLE v16; // rsi
  int v18; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  __int64 v20; // [rsp+60h] [rbp-29h]
  __int64 v21; // [rsp+68h] [rbp-21h]
  void *ppv; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, __int64, __int64 *); // [rsp+78h] [rbp-11h] BYREF

  v20 = a6;
  v21 = a8;
  *a9 = 0LL;
  *a7 = 0LL;
  sub_180034C18((__int64 *)(a1 + 208));
  *(_DWORD *)(a1 + 224) = a3;
  *(_QWORD *)(a1 + 232) = a4;
  IUnknown_Set((IUnknown **)(a1 + 256), *(IUnknown **)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 264));
  *(_QWORD *)(a1 + 264) = 0LL;
  v13 = *(const WCHAR **)(a1 + 200);
  if ( v13 )
    LODWORD(v14) = SHStrDupW(v13, (LPWSTR *)(a1 + 264));
  else
    LODWORD(v14) = -2147467259;
  if ( (int)v14 >= 0 )
  {
    LODWORD(v14) = sub_18046D2DC(a1, a2);
    if ( (int)v14 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 224) & 1) != 0 )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 280));
        *(_QWORD *)(a1 + 280) = 0LL;
        LODWORD(v14) = SHStrDupW(*(LPCWSTR *)(a1 + 272), (LPWSTR *)(a1 + 280));
        *(_DWORD *)(a1 + 224) &= ~1u;
      }
      if ( (int)v14 >= 0 )
      {
        *(_DWORD *)(a1 + 180) = 0;
        LODWORD(v14) = sub_1804687F4(a1);
        if ( (int)v14 >= 0 )
        {
          v18 = 0;
          hObject = (HANDLE)-1LL;
          v14 = (unsigned int)sub_180469304(a1, a4, a5, (unsigned int)&hObject, (__int64)&v18);
          if ( (unsigned int)sub_1804679A0(v14) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*(_DWORD *)(a1 + 224) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 272), 0LL);
            v23 = 0LL;
            v16 = hObject;
            LODWORD(v14) = sub_180469138(a1, hObject, v15, &v23);
            if ( (int)v14 >= 0 )
            {
              ppv = 0LL;
              LODWORD(v14) = sub_180463240(
                               *(_QWORD *)(a1 + 272),
                               (__int64)v16,
                               0LL,
                               a5,
                               *(_DWORD *)(a1 + 224),
                               v18,
                               a4,
                               *(_DWORD *)(a1 + 824),
                               (IID *)&stru_180629AD0,
                               &ppv);
              if ( (int)v14 < 0
                || (LODWORD(v14) = (**v23)(v23, v20, a7), (int)v14 < 0)
                || (LODWORD(v14) = (**(__int64 (__fastcall ***)(void *, __int64, __int64 *))ppv)(ppv, v21, a9),
                    sub_1800593E8(&ppv, 0LL),
                    (int)v14 < 0) )
              {
                sub_180034C18(a7);
                sub_180034C18(a9);
              }
              if ( ppv )
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( (int)v14 >= 0 )
              {
                LODWORD(v14) = sub_1804686EC(a1);
                if ( (int)v14 < 0 )
                {
                  sub_180034C18(a7);
                  sub_180034C18(a9);
                  sub_1804642C4(&hObject, *(_QWORD *)(a1 + 272), *(unsigned int *)(a1 + 224));
                }
                else
                {
                  CloseHandle(v16);
                }
              }
            }
            sub_180006170((__int64 *)&v23);
          }
        }
      }
    }
  }
  sub_180468E60(a1);
  return (unsigned int)v14;
}
