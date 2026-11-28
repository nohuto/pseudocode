/*
 * XREFs of ?_InitAlternateName@CItemTile@@AAEJXZ @ 0x69BF9449
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

int __thiscall CItemTile::_InitAlternateName(CItemTile *this)
{
  int v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, LPVOID *); // ecx
  const WCHAR *ContentString; // eax
  const unsigned __int16 *v7; // ebx
  signed int v8; // esi
  HANDLE ProcessHeap; // eax
  unsigned __int16 *v10; // eax
  struct DirectUI::Element *v11; // edi
  HANDLE v12; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-44h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-3Ch]
  _BYTE v18[12]; // [esp+10h] [ebp-30h] BYREF
  DirectUI::Element *v19; // [esp+1Ch] [ebp-24h]
  LPVOID v20[6]; // [esp+20h] [ebp-20h] BYREF
  struct DirectUI::Value *v21; // [esp+38h] [ebp-8h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileExplanation");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v19 = Descendent;
  if ( Descendent )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 35) + 16);
    v2 = v5(v5, *((_DWORD *)this + 35), 0, v20);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v21);
      v7 = ContentString;
      if ( ContentString )
      {
        v8 = lstrlenW(ContentString) + 260;
        LODWORD(v15) = (unsigned __int64)(unsigned int)v8 >> 31 != 0 ? -1 : 2 * v8;
        ProcessHeap = GetProcessHeap();
        v10 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v15);
        v11 = (struct DirectUI::Element *)v10;
        if ( !v10 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
          _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        v2 = StringCchPrintfW((va_list)v10, v10, v8, v7, v20[2]);
        if ( v2 >= 0 )
          v2 = _SetElement(v11, v16, v17);
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v11);
        DirectUI::Value::Release(v21);
      }
      FreeConfirmConflictItem(v20);
    }
  }
  return v2;
}
