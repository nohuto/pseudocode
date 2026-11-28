/*
 * XREFs of sub_1800E3B10 @ 0x1800E3B10
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800E3BF0 @ 0x1800E3BF0 (sub_1800E3BF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800E3B10(__int64 a1, __int64 a2)
{
  LPVOID v4; // rbx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_18064B690, a2);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = *(HWND *)(a1 + 1288);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    pv = 0LL;
    v6 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1192);
    if ( v6 )
    {
      v10 = 0LL;
      if ( (**v6)(v6, &unk_180662338, &v10) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v10 + 88LL))(v10, &riid, &punk) >= 0 )
          SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
        sub_180006170((__int64 *)&punk);
      }
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v4 = pv;
    }
    LODWORD(v4) = sub_1800E3BF0(
                    *(_QWORD *)(a1 + 72),
                    v4,
                    a2,
                    *(_QWORD *)(a1 + 1176),
                    *(_QWORD *)(a1 + 1184),
                    *(_DWORD *)(a1 + 1256));
    CoTaskMemFree(pv);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_18064ACD0, a2);
  return (unsigned int)v4;
}
