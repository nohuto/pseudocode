/*
 * XREFs of sub_1801064C4 @ 0x1801064C4
 * Callers:
 *     sub_180106460 @ 0x180106460 (sub_180106460.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_180106868 @ 0x180106868 (sub_180106868.c)
 *     sub_1801068DC @ 0x1801068DC (sub_1801068DC.c)
 *     sub_180106934 @ 0x180106934 (sub_180106934.c)
 *     sub_180106990 @ 0x180106990 (sub_180106990.c)
 *     sub_180106ADC @ 0x180106ADC (sub_180106ADC.c)
 *     sub_180106B3C @ 0x180106B3C (sub_180106B3C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801064C4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // ebx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  __int64 v20; // rdi
  int (__fastcall *v21)(void *, __int64 *); // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rbx
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v27; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::DUIXmlParser *v29; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  int v31; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v5 = 1;
  v6 = sub_180058B40(hInstance, 0x1Au, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)&v29);
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v29, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)a1, 0LL, &v27);
    v7 = 0LL;
    ulCookie = 0LL;
    sub_180077000(&ulCookie);
    v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 200), &stru_180622420, &stru_180622420, &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v31) < 0 || (v31 & 0x2000) == 0 )
        v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v26) >= 0 )
      {
        v8 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v27, v8);
        v10 = (DirectUI::Element *)sub_1801068DC(Descendent);
        v7 = v10;
        if ( v5 )
          DirectUI::Element::SetDirection(v10, 0);
        v11 = StrToID(L"SaveDialogFileName");
        v12 = DirectUI::Element::FindDescendent(v27, v11);
        v13 = sub_180106B3C(v12);
        if ( (int)sub_180106868(v7, v26) >= 0 )
        {
          sub_180106ADC(v13, v26);
          sub_180106990(v13, L"SaveDialogLabel");
          sub_180106934(v13, L"FileNameControlHost");
        }
        *(_QWORD *)(a1 + 208) = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v26) >= 0 )
      {
        v14 = StrToID(L"FileTypeControlHost");
        v15 = DirectUI::Element::FindDescendent(v27, v14);
        v16 = (DirectUI::Element *)sub_1801068DC(v15);
        v17 = v16;
        if ( v5 )
          DirectUI::Element::SetDirection(v16, 0);
        v18 = StrToID(L"SaveDialogFileType");
        v19 = DirectUI::Element::FindDescendent(v27, v18);
        v20 = sub_180106B3C(v19);
        if ( (int)sub_180106868(v17, v26) >= 0 )
        {
          sub_180106ADC(v20, v26);
          sub_180106990(v20, L"SaveDialogLabel");
          sub_180106934(v20, L"FileTypeControlHost");
        }
        *(_QWORD *)(a1 + 216) = v17;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v30 = 0LL;
      v21 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 128LL);
      sub_18001757C(&v30);
      if ( v21(ppvOut, &v30) >= 0 )
      {
        v22 = StrToID(L"FileProtectionControlHost");
        v23 = DirectUI::Element::FindDescendent(v27, v22);
        v24 = sub_1801068DC(v23);
        sub_180106868(v24, v30);
        *(_QWORD *)(a1 + 224) = v24;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      sub_18001757C(&v30);
      v6 = DirectUI::Element::Add((DirectUI::Element *)a1, v27);
      if ( v6 >= 0 )
        SetFocus(*((HWND *)v7 + 26));
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    DirectUI::DUIXmlParser::Destroy(v29);
  }
  return (unsigned int)v6;
}
