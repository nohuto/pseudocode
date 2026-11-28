/*
 * XREFs of sub_1805586A0 @ 0x1805586A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053E22C @ 0x18053E22C (sub_18053E22C.c)
 *     sub_18055982C @ 0x18055982C (sub_18055982C.c)
 */

__int64 __fastcall sub_1805586A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v9; // rcx
  int v10; // r15d
  __int64 v11; // rcx
  void *ppvOut; // [rsp+40h] [rbp-68h] BYREF
  __int128 v13; // [rsp+48h] [rbp-60h] BYREF
  __int64 v14; // [rsp+58h] [rbp-50h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( (a4 & 0x20) != 0 )
  {
    if ( !a2 )
      v6 = a1 + 32;
    if ( !a3 )
      v5 = a1 + 100;
    sub_18055982C(a1 - 136, v6, v5, a4);
    return 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 80LL))(
        v9,
        a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 136) >> 64),
        1LL);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 72), &SID_SMenuBandChild, &stru_18061C8B8, &ppvOut) >= 0
      && (v4 & 0x10) != 0 )
    {
      (*(void (__fastcall **)(void *, const IID *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &stru_18061A678, 21LL);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 136) + 48LL))(a1 - 136, *(unsigned int *)(a1 - 24));
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 136) + 56LL))(a1 - 136, 1LL);
    if ( v10 >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 40);
      if ( v11 )
      {
        v14 = 0LL;
        v13 = 0LL;
        if ( (int)IUnknown_Exec(v11, &qword_18061A688, 1LL, 0LL, 0LL, &v13) >= 0 && (_WORD)v13 == 3 )
          *(_DWORD *)(a1 + 64) = DWORD2(v13);
      }
      sub_18053E22C(L"MenuPopup");
      sub_18055982C(a1 - 136, v6, v5, v4);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 104) + 24LL))(a1 - 104, 1LL);
      *(_DWORD *)(a1 + 96) |= 1u;
      if ( (v4 & 0x82) != 0 && ppvOut )
        (*(void (__fastcall **)(void *, const IID *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
          ppvOut,
          &stru_18061A678,
          5LL,
          (v4 & 2) == 0 ? 0xFFFFFFFE : 0,
          0LL,
          0LL);
    }
    sub_180034C40((__int64 *)&ppvOut);
    return (unsigned int)v10;
  }
}
