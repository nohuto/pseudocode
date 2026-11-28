/*
 * XREFs of sub_1801056F8 @ 0x1801056F8
 * Callers:
 *     sub_1800EDD5C @ 0x1800EDD5C (sub_1800EDD5C.c)
 * Callees:
 *     sub_1800EE364 @ 0x1800EE364 (sub_1800EE364.c)
 *     sub_180105874 @ 0x180105874 (sub_180105874.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801056F8(__int64 a1, __int64 a2, struct DirectUI::Element *a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // rax
  DirectUI::DUIXmlParser *v10; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v7 = sub_1800EE364((__int64 *)a1, 0x2Du, &v10);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::DUIXmlParser::CreateElement(v10, L"CommandElement", 0LL, a3, 0LL, &v11);
    if ( v7 >= 0 )
    {
      v8 = (IUnknown *)sub_180105874(v11);
      if ( v8 )
        IUnknown_SetSite(v8, *(IUnknown **)(a1 + 216));
      *a5 = v11;
    }
  }
  return (unsigned int)v7;
}
