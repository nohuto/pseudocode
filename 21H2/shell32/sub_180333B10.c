/*
 * XREFs of sub_180333B10 @ 0x180333B10
 * Callers:
 *     sub_180335E6C @ 0x180335E6C (sub_180335E6C.c)
 *     sub_180335FF0 @ 0x180335FF0 (sub_180335FF0.c)
 *     sub_1803360DC @ 0x1803360DC (sub_1803360DC.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180333B10(
        __int64 a1,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (struct DirectUI::Element *)&retaddr;
  if ( a2 )
  {
    v10 = *(DirectUI::Element **)(a1 + 152);
    v11 = StrToID(L"animationTileContentsSrc");
    result = DirectUI::Element::FindDescendent(v10, v11);
    *a2 = result;
  }
  if ( a3 )
  {
    v12 = *(DirectUI::Element **)(a1 + 152);
    v13 = StrToID(L"animationTileContentsSrcInner");
    result = DirectUI::Element::FindDescendent(v12, v13);
    *a3 = result;
  }
  if ( a4 )
  {
    v14 = *(DirectUI::Element **)(a1 + 152);
    v15 = StrToID(L"animationTileContentsDst");
    result = DirectUI::Element::FindDescendent(v14, v15);
    *a4 = result;
  }
  if ( a5 )
  {
    v16 = *(DirectUI::Element **)(a1 + 152);
    v17 = StrToID(L"animationTileContentsDstInner");
    result = DirectUI::Element::FindDescendent(v16, v17);
    *a5 = result;
  }
  return result;
}
