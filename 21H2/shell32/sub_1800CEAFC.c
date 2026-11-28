/*
 * XREFs of sub_1800CEAFC @ 0x1800CEAFC
 * Callers:
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     sub_1800BDDD0 @ 0x1800BDDD0 (sub_1800BDDD0.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800CDA78 @ 0x1800CDA78 (sub_1800CDA78.c)
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 *     sub_1800CEF7C @ 0x1800CEF7C (sub_1800CEF7C.c)
 *     sub_1800CF6A0 @ 0x1800CF6A0 (sub_1800CF6A0.c)
 *     sub_1800F78C0 @ 0x1800F78C0 (sub_1800F78C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E9F4 @ 0x18021E9F4 (sub_18021E9F4.c)
 *     sub_180224F8C @ 0x180224F8C (sub_180224F8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CEAFC(IUnknown *punkSite, IUnknown *punk, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int lpVtbl_high; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  IUnknown *v12; // r12
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, _QWORD); // r14
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct IUnknownVtbl *lpVtbl; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  sub_1800BDDD0((__int64)punkSite);
  v7 = sub_1800CEF7C(punkSite);
  if ( v7 < 0 )
    goto LABEL_41;
  lpVtbl_high = HIDWORD(punkSite[158].lpVtbl);
  HIDWORD(punkSite[158].lpVtbl) = 1;
  IUnknown_SetSite(punk, punkSite);
  HIDWORD(punkSite[158].lpVtbl) = lpVtbl_high;
  v9 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknownVtbl *, IUnknown *))punk->lpVtbl[4].Release)(
         punk,
         punkSite[155].lpVtbl,
         &punkSite[156]);
  v7 = v9;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224F8C(
      v10,
      (unsigned int)&unk_18064A360,
      v11,
      (_DWORD)punk,
      (char)punkSite[155].lpVtbl,
      (char)punkSite[156].lpVtbl,
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    v12 = punkSite + 154;
    IUnknown_Set((IUnknown **)&punkSite[154], punk);
    sub_1800CEECC(punkSite);
    v23 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))v12->lpVtbl->QueryInterface)(
           v12->lpVtbl,
           &unk_180621100,
           &v23) >= 0 )
    {
      if ( punkSite[106].lpVtbl || punkSite[70].lpVtbl && (sub_1800CF6A0(punkSite) & 0x10) == 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v23 + 24LL))(
          v23,
          (unsigned __int64)&punkSite[42] & -(__int64)(punkSite != 0LL));
      if ( (sub_1800769C8((__int64)punkSite[163].lpVtbl) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, 1LL);
      v13 = v23;
      v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 128LL);
      if ( ((__int64)punkSite[100].lpVtbl & 0x2000000) != 0 )
        v15 = sub_18021E9F4(punkSite);
      else
        v15 = sub_1800CEE54(punkSite);
      v14(v13, v15);
    }
    if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0
      && (int)sub_1800879A4(v12->lpVtbl, (__int64)&unk_18061E268, (__int64)&unk_18061E278, &v22) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 176LL))(v22, 1LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, int *))punkSite[120].lpVtbl->QueryInterface + 3))(
           punkSite[120].lpVtbl,
           1LL,
           &v24) >= 0
      && v24 )
    {
      sub_1800F78C0(v12->lpVtbl, punkSite[90].lpVtbl);
    }
    if ( !(unsigned int)sub_1800CDA78((__int64)punkSite, v16, v17) )
    {
      punkSite[112].lpVtbl = (struct IUnknownVtbl *)a5;
      lpVtbl = punkSite[152].lpVtbl;
      if ( lpVtbl )
        v7 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *))lpVtbl->QueryInterface + 12))(
               lpVtbl,
               v12->lpVtbl);
      else
        v7 = -2147467259;
      if ( v7 >= 0 )
      {
        if ( LOBYTE(punkSite[162].lpVtbl) )
        {
          LOBYTE(punkSite[162].lpVtbl) = 0;
          sub_1800BE110((__int64)punkSite, 200, 0LL);
        }
        if ( a5 )
        {
          v20 = -1;
          ppvOut = 0LL;
          if ( IUnknown_QueryService((IUnknown *)punkSite[18].lpVtbl, &CLSID_IBrowserSettings, &stru_180621AA0, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v25) < 0
            || (v20 = v25) != 0 )
          {
            sub_180053648(v21, *(_QWORD *)(a5 + 8), v20);
            v7 = *(_DWORD *)(a5 + 16);
          }
          sub_1800056F0((__int64 *)&ppvOut);
        }
      }
      punkSite[112].lpVtbl = 0LL;
    }
    sub_1800056F0(&v23);
  }
  if ( v7 < 0 )
LABEL_41:
    sub_1800BDDD0((__int64)punkSite);
  return (unsigned int)v7;
}
