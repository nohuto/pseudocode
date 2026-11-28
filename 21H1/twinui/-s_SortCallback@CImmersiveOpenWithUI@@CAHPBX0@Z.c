/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPBX0@Z @ 0x1028BB60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286147 (-IsRecentlyInstalled@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286176 (-IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 */

int __cdecl CImmersiveOpenWithUI::s_SortCallback(DirectUI::Element **a1, DirectUI::Element **a2)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // edi
  DirectUI::Element *v7; // esi
  DirectUI::Element *v8; // ecx
  const WCHAR *ContentString; // esi
  const WCHAR *v10; // eax
  DirectUI::Value *v11; // ecx
  DirectUI::Value *v12; // ecx
  LPARAM v14; // [esp-4h] [ebp-20h]
  DirectUI::Element *Descendent; // [esp+Ch] [ebp-10h]
  struct DirectUI::Value *v16; // [esp+10h] [ebp-Ch] BYREF
  struct DirectUI::Value *v17; // [esp+14h] [ebp-8h] BYREF
  bool IsRecentlyInstalled; // [esp+1Bh] [ebp-1h]

  v2 = 0;
  v3 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*a1, v3);
  v4 = StrToID(L"DisplayName");
  v5 = DirectUI::Element::FindDescendent(*a2, v4);
  v6 = v5;
  if ( !Descendent )
    return 1;
  if ( !v5 )
    return -1;
  v7 = *a1;
  v8 = *a1;
  v16 = *a2;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(v8);
  if ( IsRecentlyInstalled != CImmersiveOpenWithUI::IsRecentlyInstalled(v16) )
  {
    LOBYTE(v2) = !IsRecentlyInstalled;
    return 2 * v2 - 1;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(v7) )
    return 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v16) )
    return -1;
  v16 = 0;
  v17 = 0;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, &v16);
  if ( ContentString )
  {
    v10 = (const WCHAR *)DirectUI::Element::GetContentString(v6, &v17);
    if ( v10 )
    {
      LODWORD(v14) = 0;
      v2 = CompareStringEx(0, 1u, ContentString, -1, v10, -1, 0, 0, v14) - 2;
    }
  }
  v11 = v17;
  if ( v17 )
  {
    v17 = 0;
    DirectUI::Value::Release(v11);
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0;
    DirectUI::Value::Release(v12);
  }
  return v2;
}
