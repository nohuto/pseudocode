/*
 * XREFs of sub_180022614 @ 0x180022614
 * Callers:
 *     sub_180023F80 @ 0x180023F80 (sub_180023F80.c)
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 *     sub_180440D90 @ 0x180440D90 (sub_180440D90.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022734 @ 0x180022734 (sub_180022734.c)
 *     sub_180023054 @ 0x180023054 (sub_180023054.c)
 *     sub_180023104 @ 0x180023104 (sub_180023104.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180022614(__int64 a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 336) )
  {
    DeleteHandle();
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  if ( DirectUI::Element::GetVisible((DirectUI::Element *)a1) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
    {
      v9 = 0LL;
      if ( (int)sub_180023054(v4, ppvOut, &v9, &v7) >= 0 )
      {
        sub_1800593E8(a1 + 264, v9);
        *(_DWORD *)(a1 + 272) = v7;
        v5 = *(_QWORD *)(a1 + 280);
        if ( v5 )
        {
          *(_QWORD *)(a1 + 280) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        sub_180023104(v5, ppvOut, a1 + 280, a1 + 288);
        LOBYTE(v6) = a2;
        sub_180022734(a1, v6);
      }
      sub_180006170(&v9);
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
}
