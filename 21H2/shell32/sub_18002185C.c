/*
 * XREFs of sub_18002185C @ 0x18002185C
 * Callers:
 *     sub_180020D10 @ 0x180020D10 (sub_180020D10.c)
 *     sub_18002FA90 @ 0x18002FA90 (sub_18002FA90.c)
 *     sub_180440CC8 @ 0x180440CC8 (sub_180440CC8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180021998 @ 0x180021998 (sub_180021998.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18002185C(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF

  v12 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &v12) >= 0
    && (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v12 + 288LL))(v12, &v10, &v11) >= 0 )
  {
    *(_BYTE *)(a1 + 329) = 1;
    v2 = 0;
    if ( v10 == 4 )
      v2 = 8;
    v3 = StrToID(L"ViewMode_Details");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
    sub_180021998(v5, Descendent, v2);
    v6 = 0;
    if ( ((v10 - 1) & 0xFFFFFFFB) == 0 && v11 == 96 )
      v6 = 8;
    v7 = StrToID(L"ViewMode_LargeIcons");
    v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
    sub_180021998(v9, v8, v6);
    *(_BYTE *)(a1 + 329) = 0;
  }
  sub_1800056F0((__int64 *)&v12);
}
