/*
 * XREFs of sub_180211430 @ 0x180211430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121FF8 @ 0x180121FF8 (sub_180121FF8.c)
 *     sub_180122038 @ 0x180122038 (sub_180122038.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180217B70 @ 0x180217B70 (sub_180217B70.c)
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180211430(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  int v7; // esi
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // r9
  int v10; // eax
  unsigned int v11; // eax
  int v12; // edi
  void *v13; // rcx
  LPVOID v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-28h] BYREF
  char v21; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  v16 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 904);
  if ( v9 )
  {
    v10 = (**v9)(*(_QWORD *)(a1 + 904), &unk_180628158, &v16);
    v8 = v16;
  }
  else
  {
    v10 = -2147467259;
  }
  v17 = v10;
  if ( v10 >= 0 && v8 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 1LL);
  v20[0] = &v17;
  v20[1] = &v16;
  v21 = 1;
  v11 = *(_DWORD *)(a1 + 472) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 472) = v11;
  v12 = 0;
  v15 = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v11 & 0x100000) != 0 )
    {
      sub_18001757C((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 224), &stru_18062EC98, &iid, &ppvOut) >= 0 )
        v7 = 1;
    }
    v12 = sub_18021BF98((IUnknown *)(a1 - 328), (__int64)&v15);
    if ( v12 >= 0 && v15 )
    {
      if ( v7 )
      {
        pv = 0LL;
        if ( (int)sub_18008A634(*(const ITEMIDLIST **)(a1 + 392), (const ITEMIDLIST *)v15, (LPITEMIDLIST *)&pv) >= 0 )
          sub_180219A60(a1 - 328, pv, 0LL);
        CoTaskMemFree(pv);
      }
      else
      {
        sub_18021AA64(a1 - 328, (_DWORD)v15, 25, 1, 0LL);
      }
    }
    sub_18001757C((__int64 *)&ppvOut);
  }
  sub_180034C40((__int64 *)(a1 + 256));
  if ( v12 >= 0 && !a4 )
    sub_180217B70(a1 - 328, v15);
  v13 = v15;
  v15 = 0LL;
  CoTaskMemFree(v13);
  sub_180122038((__int64)v20);
  sub_180121FF8(&v16);
  return (unsigned int)v12;
}
