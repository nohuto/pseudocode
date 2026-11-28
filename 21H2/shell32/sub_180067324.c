/*
 * XREFs of sub_180067324 @ 0x180067324
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_1800BA8F8 @ 0x1800BA8F8 (sub_1800BA8F8.c)
 */

__int64 __fastcall sub_180067324(const unsigned __int16 *a1, __int64 a2, struct DirectUI::DUIXmlParser *a3, _QWORD *a4)
{
  HINSTANCE v5; // rsi
  __int64 v7; // rax
  HMODULE v8; // rdi
  int v9; // ebx
  struct DirectUI::DUIXmlParser *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v5 = 0LL;
  v7 = sub_1800BA8F8(0LL);
  v8 = (HMODULE)v7;
  if ( v7 )
  {
    v9 = 0;
    v5 = (HINSTANCE)v7;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v9 = DirectUI::DUIXmlParser::Create(
           &v11,
           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_18005EC20,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))sub_18006BDA0,
           0LL);
    if ( v9 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v11, a1, v5, (HINSTANCE)&_ImageBase) < 0 )
      {
        v9 = -2147467259;
      }
      else
      {
        v9 = 0;
        *a4 = v11;
      }
    }
  }
  if ( v8 )
    FreeLibrary(v8);
  return (unsigned int)v9;
}
