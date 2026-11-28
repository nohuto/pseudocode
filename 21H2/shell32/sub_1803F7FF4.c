/*
 * XREFs of sub_1803F7FF4 @ 0x1803F7FF4
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F3E0C @ 0x1803F3E0C (sub_1803F3E0C.c)
 *     sub_1803F6D1C @ 0x1803F6D1C (sub_1803F6D1C.c)
 *     sub_1803F7AD0 @ 0x1803F7AD0 (sub_1803F7AD0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803F7FF4(DirectUI::Element *a1, int a2, const unsigned __int16 **a3)
{
  __int64 v6; // rbx
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rax
  BOOL v12; // edi
  const WCHAR *v13; // rbp
  const WCHAR *v14; // rbx
  const wchar_t *v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  const wchar_t *v20; // rcx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  __int64 v23; // rcx
  const unsigned __int16 *v24; // rax
  BOOL v25; // ebx
  const wchar_t *v26; // rcx
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v32; // rdx
  DirectUI::Element *v33; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+28h] [rbp-40h] BYREF

  v33 = a1;
  v34 = 0;
  DirectUI::Element::StartDefer(a1, &v34);
  if ( a2 == 3 )
  {
    v30 = StrToID(L"XLocItemDisplay");
    Descendent = DirectUI::Element::FindDescendent(a1, v30);
    v32 = &pszStart;
    if ( *a3 )
      v32 = *a3;
    DirectUI::Element::SetContentString(Descendent, v32);
  }
  else
  {
    v6 = (__int64)*a3;
    v7 = L"LocSourceDisplay";
    if ( a2 != 1 )
      v7 = L"LocDestDisplay";
    v8 = StrToID(v7);
    v9 = DirectUI::Element::FindDescendent(a1, v8);
    sub_1803F7AD0(v10, v9, v6, 0);
    v11 = a3[1];
    v12 = v11 != 0LL;
    v13 = &pszStart;
    v14 = &pszStart;
    if ( v11 )
      v14 = a3[1];
    v15 = L"LocSourcePath";
    if ( a2 != 1 )
      v15 = L"LocDestPath";
    v16 = StrToID(v15);
    v17 = DirectUI::Element::FindDescendent(a1, v16);
    sub_1803F7AD0(v18, v17, (__int64)v14, v12);
    v19 = (__int64)*a3;
    v20 = L"XLocSourceDisplay";
    if ( a2 != 1 )
      v20 = L"XLocDestDisplay";
    v21 = StrToID(v20);
    v22 = DirectUI::Element::FindDescendent(a1, v21);
    sub_1803F7AD0(v23, v22, v19, 0);
    v24 = a3[1];
    v25 = v24 != 0LL;
    if ( v24 )
      v13 = a3[1];
    v26 = L"XLocSourcePath";
    if ( a2 != 1 )
      v26 = L"XLocDestPath";
    v27 = StrToID(v26);
    v28 = DirectUI::Element::FindDescendent(a1, v27);
    sub_1803F7AD0(v29, v28, (__int64)v13, v25);
  }
  sub_1803F6D1C(a1);
  sub_1803F3E0C((void **)a3);
  sub_1800D30DC((__int64)&v33);
}
