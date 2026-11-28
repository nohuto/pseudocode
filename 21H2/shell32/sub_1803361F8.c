/*
 * XREFs of sub_1803361F8 @ 0x1803361F8
 * Callers:
 *     sub_180329A50 @ 0x180329A50 (sub_180329A50.c)
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_180323384 @ 0x180323384 (sub_180323384.c)
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 *     sub_18033794C @ 0x18033794C (sub_18033794C.c)
 *     sub_180338C80 @ 0x180338C80 (sub_180338C80.c)
 *     sub_18033BA08 @ 0x18033BA08 (sub_18033BA08.c)
 */

char __fastcall sub_1803361F8(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  void **v5; // rbx
  void *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  __int64 v17; // r9
  bool v18; // dl
  unsigned int i; // r8d
  struct DirectUI::Element *Root; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  HWND v23; // rax
  HWND Parent; // rax
  DirectUI::Element *v25; // rsi
  unsigned __int16 ID; // bx
  unsigned __int16 v27; // bx
  __int64 (__fastcall *v29)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (*(_DWORD *)(a2 + 20) & 0xFFFFFFFD) == 0 )
  {
    v5 = (void **)(a2 + 8);
    if ( *(_UNKNOWN **)(a2 + 8) == off_1806FF3E0 )
    {
      LOBYTE(a2) = *(_BYTE *)(a2 + 32);
      sub_18033794C(a1, a2);
LABEL_27:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      v29 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( sub_18001C6E4(v5, &v29) )
      {
        if ( ((*(_DWORD *)(v3 + 32) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)v3);
        return v2;
      }
      v6 = *v5;
      if ( *v5 == off_1806FF3E8 )
      {
        v7 = *(DirectUI::Element **)(a1 + 152);
        v8 = StrToID(L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        v10 = (DirectUI::Element *)sub_180323384((__int64)Descendent);
        LOBYTE(v2) = DirectUI::Element::GetSelected(v10);
        *(_QWORD *)(a1 + 376) = sub_18033BA08(v2, *(unsigned int *)(v3 + 32));
        v11 = *(_DWORD *)(v3 + 32);
        if ( (v11 & 1) != 0 )
        {
          sub_1802138E0(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
          v11 = *(_DWORD *)(v3 + 32);
        }
        v12 = (unsigned int)(((v11 - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        sub_180338C80(a1, v12);
        LOBYTE(v2) = 1;
        return v2;
      }
      if ( v6 == off_1806FF3F0 )
      {
        v13 = *(DirectUI::Element **)(a1 + 152);
        v14 = StrToID(L"eltInterruptDoForAll");
        v15 = DirectUI::Element::FindDescendent(v13, v14);
        if ( v15 )
        {
          v16 = (DirectUI::Element *)sub_180323384((__int64)v15);
          **(_DWORD **)(v3 + 32) = DirectUI::Element::GetSelected(v16);
        }
        v17 = *(_QWORD *)(v3 + 32);
        v18 = 0;
        *(_QWORD *)(a1 + 376) = v17;
        for ( i = 0; i < *(_DWORD *)(v17 + 16); v18 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 4LL * i++) == 4 )
        {
          if ( v18 )
            break;
        }
        v12 = 2 - (unsigned int)v18;
        goto LABEL_19;
      }
      if ( v6 == off_1806FF3F8 )
      {
        Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 152));
        v21 = sub_18001C308((__int64)Root);
        v22 = *(_DWORD *)(a1 + 96);
        v23 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 360LL))(v21);
        Parent = GetParent(v23);
        PostMessageW(Parent, 0x8000u, 0LL, v22);
      }
      else
      {
        v29 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
        if ( sub_18001C6E4(v5, &v29) )
        {
          v25 = *(DirectUI::Element **)v3;
          ID = DirectUI::Element::GetID(v25);
          if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
          {
            sub_18032E1A4(a1, 0);
            goto LABEL_27;
          }
          v27 = DirectUI::Element::GetID(v25);
          if ( v27 == (unsigned __int16)StrToID(L"eltPauseButton") )
          {
            sub_180338C80(a1, 0LL);
            goto LABEL_27;
          }
        }
      }
    }
  }
  return v2;
}
