/*
 * XREFs of sub_1802DA58C @ 0x1802DA58C
 * Callers:
 *     SHELL32_SHLaunchPropSheet_0 @ 0x1802DAA54 (SHELL32_SHLaunchPropSheet_0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180248328 @ 0x180248328 (sub_180248328.c)
 *     sub_1802DA198 @ 0x1802DA198 (sub_1802DA198.c)
 */

__int64 __fastcall sub_1802DA58C(IUnknown *pUnk, LPCWSTR psz, __int128 *a3)
{
  __int64 *v6; // rax
  HRESULT AgileReference; // ebx
  IAgileReference **v8; // rdi
  __int64 v9; // rcx
  HRESULT v10; // eax
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rdi
  LPWSTR v14; // r14
  __int128 v15; // xmm0
  LPVOID v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  WCHAR *v23; // [rsp+40h] [rbp-40h]
  char v24; // [rsp+48h] [rbp-38h]
  __int128 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-18h] BYREF
  char v28; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v26 = 0LL;
  v21 = &v26;
  v6 = sub_180248328(&v21);
  AgileReference = 0;
  v8 = (IAgileReference **)v6;
  v9 = *v6;
  if ( pUnk )
  {
    if ( v9 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620D60, pUnk, v8);
  }
  else
  {
    *v6 = 0LL;
    if ( !v9 )
      goto LABEL_9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( AgileReference < 0 )
  {
    sub_1800D1940((int)retaddr, 317, (int)"shell\\shell32\\shprsht.cpp", AgileReference);
    goto LABEL_28;
  }
LABEL_9:
  ppwsz = 0LL;
  v28 = 0;
  if ( psz )
  {
    sub_1800AF488((void **)&ppwsz, 0LL);
    v10 = SHStrDupW(psz, &ppwsz);
    AgileReference = v10;
    if ( v10 < 0 )
    {
      v11 = v10;
      v12 = 321;
LABEL_24:
      sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\shprsht.cpp", v11);
      goto LABEL_26;
    }
  }
  v13 = v26;
  v22 = v26;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
  v14 = ppwsz;
  v15 = *a3;
  ppwsz = 0LL;
  v23 = v14;
  v25 = v15;
  v24 = 0;
  v28 = 1;
  v16 = sub_180114470(0x38uLL);
  v17 = 0LL;
  if ( v16 )
  {
    v18 = sub_1802DA198((__int64)v16, (__int64)&v22);
    v14 = v23;
    v17 = v18;
    v13 = v22;
  }
  AgileReference = SHTaskPoolQueueTask(1LL, 0LL, 0LL, 0LL, v17, 0LL);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  if ( v14 )
    CoTaskMemFree(v14);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( AgileReference < 0 )
  {
    v11 = AgileReference;
    v12 = 340;
    goto LABEL_24;
  }
  AgileReference = 0;
LABEL_26:
  if ( ppwsz )
    CoTaskMemFree(ppwsz);
LABEL_28:
  v19 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)AgileReference;
}
