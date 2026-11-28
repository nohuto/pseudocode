/*
 * XREFs of sub_1803622D0 @ 0x1803622D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_1800771C0 @ 0x1800771C0 (sub_1800771C0.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     sub_18010AE00 @ 0x18010AE00 (sub_18010AE00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803622D0(__int64 a1, __int64 a2, int a3)
{
  HRESULT v7; // r12d
  int v8; // edi
  int v9; // esi
  int v10; // ebx
  DirectUI::Element **v11; // r14
  struct DirectUI::DUIXmlParser *v12; // [rsp+30h] [rbp-A9h] BYREF
  _DWORD v13[40]; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v14; // [rsp+E0h] [rbp+7h] BYREF
  __int64 v15; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *(_DWORD *)(a1 + 24) = a3;
  v7 = sub_18008B750();
  ulCookie = 0LL;
  sub_180077000(&ulCookie);
  v8 = sub_180074588();
  v9 = -2147467259;
  if ( v8 < 0 )
  {
    v10 = v8;
  }
  else
  {
    v9 = sub_1800771C0(0LL);
    v10 = v9;
  }
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v15 = 0LL;
    v10 = DirectUI::DUIXmlParser::Create(&v12, 0LL, 0LL, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      v10 = DirectUI::DUIXmlParser::SetXMLFromResource(v12, 0x33u, hInstance, (HINSTANCE)&_ImageBase);
      if ( v10 >= 0 )
      {
        v11 = (DirectUI::Element **)(a1 + 16);
        v10 = DirectUI::DUIXmlParser::CreateElement(
                v12,
                L"main",
                0LL,
                0LL,
                &v14,
                (struct DirectUI::Element **)(a1 + 16));
        if ( v10 >= 0 )
        {
          DirectUI::Element::EndDefer(*v11, v14);
          CreateDUIWrapper(*v11, &v15);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v12);
      if ( v10 >= 0 )
      {
        memset(v13, 0, sizeof(v13));
        *(_QWORD *)&v13[1] = a2;
        v13[0] = 160;
        *(_QWORD *)&v13[3] = hInstance;
        v13[5] = 0x100000;
        v13[6] = 9;
        *(_QWORD *)&v13[7] = 50129LL;
        *(_QWORD *)&v13[13] = v15;
        *(_QWORD *)&v13[35] = sub_1803627B0;
        *(_QWORD *)&v13[37] = a1;
        v10 = sub_18057E01C(v13, 0LL, 0LL, 0LL);
      }
    }
    sub_1800056F0(&v15);
  }
  if ( v9 >= 0 )
    sub_18010AE00();
  if ( v8 >= 0 )
    sub_18010AD10();
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v7 )
    CoUninitialize();
  return (unsigned int)v10;
}
