/*
 * XREFs of ?_InitKeepAll@CItemTile@@AAEJXZ @ 0x69BF9916
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

int __thiscall CItemTile::_InitKeepAll(CItemTile *this)
{
  int v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  const unsigned __int16 *ContentString; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-214h]
  struct DirectUI::Value *v10; // [esp+Ch] [ebp-20Ch] BYREF
  unsigned int v11; // [esp+10h] [ebp-208h] BYREF
  unsigned __int16 v12[256]; // [esp+14h] [ebp-204h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 35) + 12);
    v2 = v5(v5, *((_DWORD *)this + 35), &v11);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v10);
      if ( ContentString )
      {
        v2 = StringCchPrintfW((va_list)Descendent, v12, 256, ContentString, v11);
        if ( v2 >= 0 )
          v2 = _SetElement((struct DirectUI::Element *)v12, v8, v9);
        DirectUI::Value::Release(v10);
      }
    }
  }
  return v2;
}
