/*
 * XREFs of sub_180530FD0 @ 0x180530FD0
 * Callers:
 *     sub_18001C620 @ 0x18001C620 (sub_18001C620.c)
 *     sub_180328D00 @ 0x180328D00 (sub_180328D00.c)
 *     sub_180440EE0 @ 0x180440EE0 (sub_180440EE0.c)
 *     sub_18048BD10 @ 0x18048BD10 (sub_18048BD10.c)
 *     sub_18059F580 @ 0x18059F580 (sub_18059F580.c)
 * Callees:
 *     sub_18001FD70 @ 0x18001FD70 (sub_18001FD70.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 */

__int64 __fastcall sub_180530FD0(__int64 a1, __int64 a2, DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **v5; // rdi
  __int64 v6; // r9
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rcx
  DirectUI::DUIXmlParser *v9; // rdx
  DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (DirectUI::DUIXmlParser **)sub_18001FD70(a1);
  if ( v5 )
  {
    v7 = sub_180058B40(
           (HINSTANCE)&_ImageBase,
           *(_DWORD *)(a1 + 20),
           *(unsigned int *)(a1 + 8),
           v6,
           *(HWND *)(a1 + 64),
           (DirectUI::DUIXmlParser *)&v11);
    if ( v7 >= 0 )
    {
      v8 = *v5;
      v9 = v11;
      *v5 = v11;
      if ( v8 )
      {
        DirectUI::DUIXmlParser::Destroy(v8);
        v9 = v11;
      }
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
