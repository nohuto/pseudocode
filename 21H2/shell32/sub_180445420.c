/*
 * XREFs of sub_180445420 @ 0x180445420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034B0B8 @ 0x18034B0B8 (sub_18034B0B8.c)
 *     sub_1804456F4 @ 0x1804456F4 (sub_1804456F4.c)
 */

void __fastcall sub_180445420(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18034B0B8(&v5, (_QWORD *)(a2 + 8)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton") == ID )
      {
        sub_1804456F4(a1);
        *(_BYTE *)(a2 + 16) = 1;
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
