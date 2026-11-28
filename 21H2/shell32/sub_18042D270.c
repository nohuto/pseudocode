/*
 * XREFs of sub_18042D270 @ 0x18042D270
 * Callers:
 *     sub_18042CFDC @ 0x18042CFDC (sub_18042CFDC.c)
 *     sub_18042D3A0 @ 0x18042D3A0 (sub_18042D3A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042D044 @ 0x18042D044 (sub_18042D044.c)
 *     sub_180581FE4 @ 0x180581FE4 (sub_180581FE4.c)
 */

__int64 __fastcall sub_18042D270(__int64 a1, __int64 a2)
{
  int v4; // edi
  DirectUI::Element *v5; // rcx
  int LayoutPos; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  _DWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( !*(_BYTE *)(a1 + 269) && !*(_QWORD *)(a1 + 248) )
  {
    sub_180581FE4(a1, a2, v10);
    v5 = *(DirectUI::Element **)(a1 + 256);
    LayoutPos = 0;
    if ( v5 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
    }
    v4 = sub_18042D044(a1, a2);
    if ( v4 < 0 )
    {
      v8 = *(DirectUI::Element **)(a1 + 256);
      if ( v8 )
        DirectUI::Element::SetLayoutPos(v8, LayoutPos);
    }
    else
    {
      DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 248), v10[2] - v10[0]);
      DirectUI::Element::SetActive((DirectUI::Element *)a1, 1);
      v7 = *(DirectUI::Element **)(a1 + 256);
      if ( v7 )
      {
        DirectUI::Element::Destroy(v7, 1);
        *(_QWORD *)(a1 + 256) = 0LL;
      }
    }
  }
  return (unsigned int)v4;
}
