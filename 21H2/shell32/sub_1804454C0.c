/*
 * XREFs of sub_1804454C0 @ 0x1804454C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034B0B8 @ 0x18034B0B8 (sub_18034B0B8.c)
 *     sub_180445BA4 @ 0x180445BA4 (sub_180445BA4.c)
 *     sub_180445F48 @ 0x180445F48 (sub_180445F48.c)
 */

void __fastcall sub_1804454C0(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // si
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) != 1 )
    goto LABEL_8;
  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !sub_18034B0B8(&v5, (_QWORD *)(a2 + 8)) )
    goto LABEL_8;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( (unsigned __int16)StrToID(L"WakeMachineButton") == ID )
  {
    sub_180445F48(a1);
  }
  else
  {
    if ( (unsigned __int16)StrToID(L"removepcLink") != ID )
      goto LABEL_8;
    sub_180445BA4(a1);
  }
  *(_BYTE *)(a2 + 16) = 1;
LABEL_8:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
