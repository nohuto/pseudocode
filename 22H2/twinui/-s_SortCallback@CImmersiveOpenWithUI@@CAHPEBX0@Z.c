/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x18000B030
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180019598 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18025FAE4 (-IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18025FB44 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::s_SortCallback(DirectUI::Element **a1, DirectUI::Element **a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r14
  struct DirectUI::Element *v11; // rsi
  struct DirectUI::Element *v12; // rbp
  bool IsRecentlyInstalled; // di
  const WCHAR *ContentString; // rdi
  const WCHAR *lpString2; // rax
  struct DirectUI::Value *v16; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v5 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*a1, v5);
  v7 = StrToID(L"DisplayName");
  v8 = DirectUI::Element::FindDescendent(*a2, v7);
  v9 = v8;
  if ( !Descendent )
    return 1;
  if ( !v8 )
    return (unsigned int)-1;
  v11 = *a1;
  v12 = *a2;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(v11);
  if ( IsRecentlyInstalled != CImmersiveOpenWithUI::IsRecentlyInstalled(v12) )
    return IsRecentlyInstalled ? -1 : 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v11) )
    return 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v12) )
    return (unsigned int)-1;
  v17 = 0LL;
  v16 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, &v17);
  if ( ContentString )
  {
    lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v9, &v16);
    if ( lpString2 )
      v4 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
  }
  CValuePtr::Release((CValuePtr *)&v16);
  CValuePtr::Release((CValuePtr *)&v17);
  return v4;
}
