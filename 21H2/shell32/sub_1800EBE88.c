/*
 * XREFs of sub_1800EBE88 @ 0x1800EBE88
 * Callers:
 *     sub_1800EDD5C @ 0x1800EDD5C (sub_1800EDD5C.c)
 * Callees:
 *     sub_1800EBFD0 @ 0x1800EBFD0 (sub_1800EBFD0.c)
 *     sub_1800EDF30 @ 0x1800EDF30 (sub_1800EDF30.c)
 *     sub_1800EE364 @ 0x1800EE364 (sub_1800EE364.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EBE88(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        DirectUI::Element **a7)
{
  unsigned int v11; // ebx
  int v12; // edi
  DirectUI::Element *v13; // rbx
  IUnknown *v14; // rcx
  IUnknown *v16; // rcx
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-68h] BYREF
  DirectUI::DUIXmlParser *v18; // [rsp+38h] [rbp-60h] BYREF
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-58h] BYREF

  *a7 = 0LL;
  v11 = *(_DWORD *)(a4 + 16) & 2;
  v12 = sub_1800EE364(a1, 44 - (unsigned int)(v11 != 0), &v18);
  if ( v12 >= 0 )
  {
    v12 = sub_1800EDF30(a5, 0LL, &v17, v11);
    if ( v12 >= 0 )
    {
      v13 = v17;
      v12 = DirectUI::DUIXmlParser::CreateElement(v18, L"CommandElement", v17, 0LL, 0LL, &v19);
      if ( v12 < 0 )
        goto LABEL_15;
      v14 = v13 ? (IUnknown *)((char *)v13 + 200) : 0LL;
      IUnknown_SetSite(v14, *(IUnknown **)(a1 + 216));
      v12 = sub_1800EBFD0(v13, a2, a3, a4, (*(_QWORD *)(a1 + 288) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 288) != 0LL));
      if ( v12 < 0 )
      {
        v16 = v13 ? (IUnknown *)((char *)v13 + 200) : 0LL;
        IUnknown_SetSite(v16, 0LL);
      }
      else
      {
        *a7 = v13;
      }
      if ( v12 < 0 )
LABEL_15:
        DirectUI::Element::Destroy(v13, 1);
    }
  }
  return (unsigned int)v12;
}
