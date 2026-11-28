/*
 * XREFs of sub_180107108 @ 0x180107108
 * Callers:
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1801072AC @ 0x1801072AC (sub_1801072AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180107108(__int64 a1, int a2)
{
  int v4; // esi
  UINT v5; // r8d
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v9[4]; // [rsp+34h] [rbp-2Ch] BYREF
  int v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF

  v11 = a1;
  v12 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v12);
  DirectUI::Element::RemoveLocalValue(
    (DirectUI::Element *)a1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    (DirectUI::Element *)a1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  v4 = 1;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) < 0 )
    goto LABEL_29;
  if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v8) >= 0
    && !v8
    && (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1806221F8, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v9) >= 0
      && (v9[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v10) >= 0 )
    {
      if ( v10 == *(_DWORD *)(a1 + 360) )
        v4 = 0;
      else
        *(_DWORD *)(a1 + 360) = v10;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v4 )
  {
LABEL_29:
    if ( !a2 )
      goto LABEL_10;
    if ( !*(_DWORD *)(a1 + 364) )
    {
      PostMessageW(*(HWND *)(a1 + 264), 0x113u, 1uLL, 0LL);
LABEL_12:
      if ( !*(_DWORD *)(a1 + 364) )
      {
        *(_DWORD *)(a1 + 364) = 1;
        sub_1801072AC(a1);
      }
      goto LABEL_14;
    }
    v5 = 20;
    if ( *(_DWORD *)(a1 + 368) )
LABEL_10:
      v5 = 100;
    SetTimer(*(HWND *)(a1 + 264), 1uLL, v5, 0LL);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 364) && a2 && !*(_DWORD *)(a1 + 368) )
    SetTimer(*(HWND *)(a1 + 264), 1uLL, 0, 0LL);
LABEL_14:
  sub_1800D30DC((__int64)&v11);
}
