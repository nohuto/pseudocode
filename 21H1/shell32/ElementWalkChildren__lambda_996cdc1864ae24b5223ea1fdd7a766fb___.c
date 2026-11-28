/*
 * XREFs of ElementWalkChildren__lambda_996cdc1864ae24b5223ea1fdd7a766fb___ @ 0x69C2D532
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E390 (-OnPropertyChanged@CheckButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void ElementWalkChildren__lambda_996cdc1864ae24b5223ea1fdd7a766fb_()
{
  _DWORD *Children; // edi
  unsigned int i; // esi
  _DWORD *v2; // ecx
  DirectUI::Value *v3; // ecx
  DirectUI::Value *v4; // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  v4 = 0;
  v5 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v4);
  if ( Children )
  {
    for ( i = 0; i < (*Children & 0xFFFFFFFu); ++i )
    {
      v2 = Children + 1;
      if ( (*Children & 0x10000000) != 0 )
        v2 = (_DWORD *)*v2;
      DirectUI::Element::SetClass((DirectUI::Element *)v2[i], L"buttonfocus");
    }
  }
  v5 = 1;
  v3 = v4;
  if ( v4 )
  {
    v4 = 0;
    DirectUI::Value::Release(v3);
  }
}
