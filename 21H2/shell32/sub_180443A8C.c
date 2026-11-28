/*
 * XREFs of sub_180443A8C @ 0x180443A8C
 * Callers:
 *     sub_180443CA0 @ 0x180443CA0 (sub_180443CA0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180442AF4 @ 0x180442AF4 (sub_180442AF4.c)
 *     sub_180541958 @ 0x180541958 (sub_180541958.c)
 *     sub_180541A28 @ 0x180541A28 (sub_180541A28.c)
 */

__int64 __fastcall sub_180443A8C(__int64 a1)
{
  int v2; // ebx
  const char *ContentString; // rax
  unsigned int v5; // [rsp+20h] [rbp-E0h] BYREF
  struct DirectUI::Value *v6; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[528]; // [rsp+250h] [rbp+150h] BYREF

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 348) )
  {
    v2 = sub_180442AF4(a1, &v5, &v6);
    if ( v2 >= 0 )
    {
      v2 = sub_180541958(v6, v5, v7);
      if ( v2 >= 0 )
      {
        v2 = sub_180541A28(v7, v9);
        if ( v2 >= 0 )
        {
          ContentString = (const char *)DirectUI::Element::GetContentString(*(DirectUI::Element **)(a1 + 320), &v6);
          if ( ContentString )
          {
            v2 = sub_180093F10((char *)v8, 260LL, ContentString, v9);
            if ( v2 >= 0 )
            {
              v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 320), v8);
              DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 320), v8);
            }
            DirectUI::Value::Release(v6);
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
