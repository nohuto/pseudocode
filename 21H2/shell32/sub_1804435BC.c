/*
 * XREFs of sub_1804435BC @ 0x1804435BC
 * Callers:
 *     sub_180441FB0 @ 0x180441FB0 (sub_180441FB0.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180443070 @ 0x180443070 (sub_180443070.c)
 *     sub_18044333C @ 0x18044333C (sub_18044333C.c)
 *     sub_180443CA0 @ 0x180443CA0 (sub_180443CA0.c)
 */

__int64 __fastcall sub_1804435BC(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), a1 + 344);
  if ( v2 >= 0 )
  {
    v2 = sub_18044333C(a1);
    if ( v2 >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 368);
      if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) && (int)sub_1800164B0((__int64)hInstance, 17039LL, (__int64)&hMem) >= 0 )
        {
          DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 296), (const unsigned __int16 *)hMem);
          LocalFree(hMem);
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 296), 0);
      }
      v4 = *(_QWORD *)(a1 + 368);
      if ( (*(_BYTE *)(v4 + 8) & 2) == 0 )
      {
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 304), 0);
        v4 = *(_QWORD *)(a1 + 368);
      }
      v5 = *(_DWORD *)(v4 + 8);
      if ( (v5 & 0x20) != 0 )
      {
        *(_BYTE *)(a1 + 349) = 1;
        v5 = *(_DWORD *)(v4 + 8);
      }
      if ( (v5 & 0x80u) != 0 )
        *(_BYTE *)(a1 + 350) = 1;
      v6 = *(_DWORD *)(v4 + 12);
      if ( v6 > 0 )
      {
        if ( v6 <= 2 )
        {
          v7 = sub_180443070(a1);
          goto LABEL_19;
        }
        if ( v6 == 3 )
        {
          v7 = sub_180443CA0(a1);
LABEL_19:
          v2 = v7;
          goto LABEL_21;
        }
      }
      v2 = -2147024809;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *(DirectUI::CCBase **)(a1 + 328),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))sub_180444230,
    (void *)a1);
  DirectUI::CCBase::SetNotifyHandler(
    *(DirectUI::CCBase **)(a1 + 320),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))sub_180444270,
    (void *)a1);
  DirectUI::HWNDElement::SetParentSizeControl(*(DirectUI::HWNDElement **)(a1 + 272), 1);
  DirectUI::HWNDElement::SetScreenCenter(*(DirectUI::HWNDElement **)(a1 + 272), 1);
  DirectUI::Element::SetAccessible(*(DirectUI::Element **)(a1 + 272), 1);
  DirectUI::Element::SetAccRole(*(DirectUI::Element **)(a1 + 272), 16);
  DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 272), 1);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 312) + 168LL))(*(_QWORD *)(a1 + 312));
  return (unsigned int)v2;
}
