/*
 * XREFs of sub_180329940 @ 0x180329940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_18032C8D4 @ 0x18032C8D4 (sub_18032C8D4.c)
 *     sub_180338064 @ 0x180338064 (sub_180338064.c)
 *     sub_1803390A0 @ 0x1803390A0 (sub_1803390A0.c)
 *     sub_18033C424 @ 0x18033C424 (sub_18033C424.c)
 */

void __fastcall sub_180329940(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  unsigned __int16 ID; // bx
  bool Selected; // bl
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    v5 = 0;
    if ( sub_18001C6E4((_QWORD *)(a3 + 8), &v11) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)a3);
        sub_180338064(a1 - 80);
        v8 = *(_QWORD *)(a1 + 168);
        if ( Selected )
        {
          *(_BYTE *)(v8 + 13) = 1;
          sub_1803390A0(v8, 1LL);
        }
        else
        {
          sub_18032C8D4(v8);
        }
        sub_1802138E0(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        if ( (qword_180705B40 & 1) != 0 )
        {
          LOBYTE(v5) = Selected;
          sub_18033C424(v10, v9, v5);
        }
        ++*(_DWORD *)(a1 + 184);
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
  }
}
