/*
 * XREFs of ?_s_SortItemsProc@CSimpleAppList@@CAHPBX0@Z @ 0x102B2E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __usercall CSimpleAppList::_s_SortItemsProc@<eax>(int a1@<edi>, DirectUI::Element **a2, DirectUI::Element **a3)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax
  const WCHAR *v8; // eax
  int v9; // eax
  DirectUI::Value *v10; // ecx
  DirectUI::Value *v11; // ecx
  const WCHAR *ContentString; // [esp-18h] [ebp-28h]
  LPARAM v14; // [esp-8h] [ebp-18h]
  struct DirectUI::Value *v15; // [esp+8h] [ebp-8h] BYREF
  struct DirectUI::Value *v16; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  if ( a2 )
  {
    HIDWORD(v14) = a1;
    if ( a3 )
    {
      if ( *a2 )
      {
        if ( *a3 )
        {
          v4 = StrToID(L"DisplayName");
          Descendent = DirectUI::Element::FindDescendent(*a2, v4);
          v6 = StrToID(L"DisplayName");
          v7 = DirectUI::Element::FindDescendent(*a3, v6);
          if ( Descendent )
          {
            if ( v7 )
            {
              LODWORD(v14) = 0;
              v15 = 0;
              v16 = 0;
              ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v7, &v16);
              v8 = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, &v15);
              v9 = CompareStringEx(0, 1u, v8, -1, ContentString, -1, 0, 0, v14);
              v10 = v16;
              v3 = v9 - 2;
              if ( v16 )
              {
                v16 = 0;
                DirectUI::Value::Release(v10);
              }
              v11 = v15;
              if ( v15 )
              {
                v15 = 0;
                DirectUI::Value::Release(v11);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
