/*
 * XREFs of ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z @ 0x1802971B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleAppList::_s_SortItemsProc(DirectUI::Element **a1, DirectUI::Element **a2)
{
  unsigned int v2; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  const WCHAR *lpString2; // rbx
  const WCHAR *ContentString; // rax
  struct DirectUI::Value *v12; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::Value *v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *a1 )
      {
        if ( *a2 )
        {
          v5 = StrToID(L"DisplayName");
          Descendent = DirectUI::Element::FindDescendent(*a1, v5);
          v7 = StrToID(L"DisplayName");
          v8 = DirectUI::Element::FindDescendent(*a2, v7);
          if ( Descendent )
          {
            if ( v8 )
            {
              v13 = 0LL;
              v12 = 0LL;
              lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v8, &v12);
              ContentString = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, &v13);
              v2 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
              CValuePtr::Release(&v12);
              CValuePtr::Release(&v13);
            }
          }
        }
      }
    }
  }
  return v2;
}
