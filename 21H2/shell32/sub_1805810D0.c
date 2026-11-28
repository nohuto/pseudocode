/*
 * XREFs of sub_1805810D0 @ 0x1805810D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800793BC @ 0x1800793BC (sub_1800793BC.c)
 *     sub_180079434 @ 0x180079434 (sub_180079434.c)
 *     sub_180079F30 @ 0x180079F30 (sub_180079F30.c)
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 *     sub_180581068 @ 0x180581068 (sub_180581068.c)
 */

void __fastcall sub_1805810D0(__int64 a1, __int64 a2)
{
  bool v4; // al
  DirectUI::Element *v5; // rcx
  int v6; // eax
  int v7; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  int v11; // edx
  INT v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_DWORD *)(a2 + 16) && *(_BYTE *)(a2 + 40) == 1 )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      *(_DWORD *)(a1 + 260) = 1;
    }
    else if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      *(_DWORD *)(a1 + 260) = 0;
      *(_DWORD *)(a1 + 272) = 0;
      sub_18007AA94(a1);
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 && *(_DWORD *)(a1 + 260) )
    {
      v4 = sub_180079F30((DirectUI::Element *)a1);
      v5 = *(DirectUI::Element **)(a1 + 304);
      if ( v4 )
        DirectUI::Element::GetHeight(v5);
      else
        DirectUI::Element::GetWidth(v5);
      v7 = v6;
      if ( sub_180079F30((DirectUI::Element *)a1) )
        v8 = *(_DWORD *)(a2 + 52);
      else
        v8 = *(_DWORD *)(a2 + 48);
      if ( DirectUI::Element::IsRTL((DirectUI::Element *)a1) && !sub_180079F30((DirectUI::Element *)a1) )
        v8 = -v8;
      if ( sub_180581068((DirectUI::Element *)a1) )
        v9 = v8 + v7;
      else
        v9 = v7 - v8;
      v13 = v9;
      sub_18007A610(a1, &v14);
      sub_18007A460(v14, &v13, 0LL);
      v10 = v13;
      v11 = v13;
      if ( v13 < 0 )
        v11 = 0;
      v12 = sub_180079F8C((DirectUI::Element *)a1, v11);
      sub_180079434(a1, v12);
      if ( v10 < v7 )
        sub_1800793BC(a1, 0);
    }
  }
  DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
}
