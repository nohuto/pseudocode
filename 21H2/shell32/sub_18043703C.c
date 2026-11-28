/*
 * XREFs of sub_18043703C @ 0x18043703C
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043703C(__int64 a1, struct DirectUI::Element *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbp
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // rdi
  int v10; // eax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-538h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-528h] BYREF
  unsigned __int16 v14[512]; // [rsp+140h] [rbp-428h] BYREF

  v12 = 0LL;
  v4 = DirectUI::DUIXmlParser::CreateElement(*(DirectUI::DUIXmlParser **)(a1 + 312), L"HelpSection", 0LL, a2, 0LL, &v12);
  if ( v4 >= 0 )
  {
    v5 = StrToID(L"HelpIcon");
    Descendent = DirectUI::Element::FindDescendent(v12, v5);
    v7 = StrToID(L"tasklink");
    v8 = DirectUI::Element::FindDescendent(v12, v7);
    v9 = v8;
    if ( Descendent && v8 )
    {
      if ( LoadStringW(hInstance, 0x7970u, Buffer, 128) || (v4 = sub_1800B4744(), v4 >= 0) )
      {
        v4 = sub_180093F10((char *)v14, 512LL, (const char *)Buffer, *(_QWORD *)(a1 + 360));
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetContentString(v9, v14);
          if ( v4 >= 0 )
          {
            if ( (unsigned int)sub_180048740((volatile __int64 *)Descendent + 42, *(const WCHAR **)(a1 + 360))
              && (unsigned int)sub_180048740((volatile __int64 *)v9 + 42, *(const WCHAR **)(a1 + 360)) )
            {
              *((_DWORD *)Descendent + 54) = 4;
              *((_DWORD *)v9 + 54) = 4;
              v10 = DirectUI::Element::Add(a2, v12);
              v12 = 0LL;
              v4 = v10;
            }
            else
            {
              v4 = -2147024882;
            }
          }
        }
      }
    }
    else
    {
      v4 = -2147467259;
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
  }
  return (unsigned int)v4;
}
