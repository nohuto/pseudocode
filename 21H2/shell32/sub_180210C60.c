/*
 * XREFs of sub_180210C60 @ 0x180210C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180218FE0 @ 0x180218FE0 (sub_180218FE0.c)
 *     sub_1802199AC @ 0x1802199AC (sub_1802199AC.c)
 *     sub_18021AC88 @ 0x18021AC88 (sub_18021AC88.c)
 *     sub_18021D1D0 @ 0x18021D1D0 (sub_18021D1D0.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 *     sub_18022303C @ 0x18022303C (sub_18022303C.c)
 *     sub_180224850 @ 0x180224850 (sub_180224850.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     sub_1805379B8 @ 0x1805379B8 (sub_1805379B8.c)
 */

__int64 __fastcall sub_180210C60(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  DWORD v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  DWORD v10; // eax
  int v11; // ecx
  IDataObject *pdata; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  DWORD dwEffect; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = a1 - 328;
  v16 = *a2;
  if ( (unsigned int)sub_180224850(a1 - 328, 1LL, 0LL) )
    return 2147500037LL;
  sub_1800200E8(v2);
  if ( (int)sub_1800BE110(v2, 204, 0LL) < 0 )
    return 2147500037LL;
  v5 = sub_1802199AC(v2, 39LL);
  dwEffect = v5;
  if ( (v5 & 0x20) != 0 || (v6 = (unsigned int)sub_180220888(v2) == 0, LOBYTE(v5) = dwEffect, !v6) )
    LOBYTE(v5) = v5 | 2;
  *(_DWORD *)(a1 + 472) |= 1u;
  v7 = *(_QWORD *)(a1 + 888);
  dwEffect = v5 & 7;
  *(_QWORD *)(a1 + 360) = *a2;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 112LL))(
    v7,
    1LL,
    a1 + 360,
    2LL,
    a1 + 360);
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD, __int64 *))(**(_QWORD **)(a1 + 888) + 112LL))(
    *(_QWORD *)(a1 + 888),
    1LL,
    &v16,
    0LL,
    &v16);
  if ( (int)sub_18008A994(v2, 1u, 1, &stru_180620D60, &pdata) >= 0 )
  {
    sub_180218FE0(v2, pdata);
    v8 = *(_QWORD *)(a1 + 512);
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v8 + 24LL))(
        v8,
        73LL,
        &dwEffect,
        pdata);
    if ( (int)sub_18021D1D0(v2, &unk_180634978, &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, IDataObject *))(*(_QWORD *)v14 + 32LL))(
             v14,
             *(_QWORD *)(a1 + 312),
             &v16,
             pdata) >= 0
        && SHDoDragDrop(*(HWND *)(a1 + 304), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
      {
        v9 = *(_QWORD *)(a1 + 512);
        v10 = dwEffect;
        if ( v9 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  36LL,
                  dwEffect,
                  pdata);
          v10 = dwEffect;
        }
        else
        {
          v11 = -2147467263;
        }
        if ( v11 && v10 == 2 && (unsigned int)sub_180004228((__int64)pdata, (unsigned __int16)word_18070072E, 0) == 2 )
        {
          sub_18021AC88(pdata);
          sub_1805379B8(*(LPCWSTR *)(a1 + 296));
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
  }
  *(_DWORD *)(a1 + 472) &= ~1u;
  sub_18022303C(v2, 0LL);
  return 0LL;
}
