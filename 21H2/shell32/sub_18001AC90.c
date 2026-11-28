/*
 * XREFs of sub_18001AC90 @ 0x18001AC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_18001AF28 @ 0x18001AF28 (sub_18001AF28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18001AC90(__int64 a1)
{
  DirectUI::Element *v2; // rsi
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, __int64 *); // rdi
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (DirectUI::Element *)(a1 - 232);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(a1 - 232), -3);
  LOBYTE(v3) = 1;
  sub_1800D21EC(&unk_180706E98, v3, 0LL);
  v4 = StrToID(L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = sub_18001AF28(Descendent);
  if ( !v6 )
    return 0LL;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 16), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(retaddr, 270LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v7);
  }
  else
  {
    v16 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_18001757C(&v16);
    v11 = v10(v9, &stru_18061F0F8, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v18 = v2;
      v19 = 0;
      DirectUI::Element::StartDefer(v2, &v19);
      if ( (int)sub_18001AE08(v6, v16) >= 0 )
      {
        DirectUI::Element::SetLayoutPos(v2, 3);
        LOBYTE(v13) = 1;
        sub_1800D21EC(&unk_180706E98, v13, 0LL);
        LOBYTE(v14) = 2;
        LOBYTE(v15) = 1;
        sub_1800D21EC(&unk_180706E98, v15, v14);
      }
      sub_1800D30DC(&v18);
      sub_18001757C(&v16);
      sub_18001757C((__int64 *)&ppvOut);
      return 0LL;
    }
    sub_1800D1940(retaddr, 273LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v11);
    sub_18001757C(&v16);
  }
  sub_18001757C((__int64 *)&ppvOut);
  return v8;
}
