/*
 * XREFs of sub_1804875FC @ 0x1804875FC
 * Callers:
 *     sub_18048770C @ 0x18048770C (sub_18048770C.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804867BC @ 0x1804867BC (sub_1804867BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804875FC(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  DirectUI::Value *String; // rbx
  unsigned int v7; // ebx
  DirectUI::Value *v9; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v9 = 0LL;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( (int)sub_1804867BC((__int64)v3, &hMem) >= 0 )
      v3 = (const unsigned __int16 *)hMem;
    String = DirectUI::Value::CreateString(v3, 0LL);
    sub_18006A184(&v9);
    v9 = String;
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
    sub_18006A184(&v9);
    v9 = String;
  }
  v7 = DirectUI::Element::SetValue(a1, a2, 1, String);
  sub_18006A184(&v9);
  return v7;
}
