/*
 * XREFs of sub_180023D04 @ 0x180023D04
 * Callers:
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180023D04(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbp
  unsigned int v6; // esi
  __int64 Children; // rdi
  int v8; // ecx
  __int64 v9; // rdx
  DirectUI::Element *v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = StrToID(L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  v6 = 0;
  *((_QWORD *)a1 + 40) = 0LL;
  v12 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v12);
  v8 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v8 & 0x10000000) != 0 )
        v9 = *(_QWORD *)(Children + 8);
      else
        v9 = Children + 8;
      v10 = *(DirectUI::Element **)(v9 + 8LL * v6);
      if ( v10 != v5 )
      {
        DirectUI::Element::Destroy(v10, 1);
        v8 = *(_DWORD *)Children;
      }
      ++v6;
    }
    while ( v6 < (v8 & 0xFFFFFFFu) );
  }
  return sub_18006A184(&v12);
}
