/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD (-_UpdateScrollbar@CAutoComplete@@IAEXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390 (-_PositionDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?CreateACString@@YGPAVCACString@@PBGHK@Z @ 0x69C551CB (-CreateACString@@YGPAVCACString@@PBGHK@Z.c)
 *     ?Release@CACString@@QAEKXZ @ 0x69C554BD (-Release@CACString@@QAEKXZ.c)
 */

void __thiscall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *lpMem, struct _DPA *a3)
{
  int v4; // ebx
  struct _DPA *v5; // eax
  _WORD *v6; // eax
  bool v7; // zf
  int v8; // eax
  HDPA v9; // eax
  struct CACString *ACString; // eax
  CACString *v11; // edi
  _DWORD *v12; // eax
  const WCHAR *v13; // eax
  HWND v14; // eax
  LPARAM v15; // [esp+0h] [ebp-10h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(*((const unsigned __int16 **)this + 285));
  if ( lpMem )
  {
    v4 = *(_DWORD *)lpMem;
    operator delete(lpMem);
  }
  else
  {
    v4 = 0;
  }
  v5 = (struct _DPA *)*((_DWORD *)this + 281);
  if ( v5 )
    DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0);
  *((_DWORD *)this + 281) = a3;
  if ( a3 )
  {
    *((_DWORD *)this + 289) ^= (*((_DWORD *)this + 289) ^ (2 * v4)) & 2;
    if ( (v4 & 2) != 0 )
    {
      if ( !*((_DWORD *)this + 283) )
        *((_DWORD *)this + 283) = DPA_Create(50);
    }
    else if ( *((_DWORD *)this + 283) )
    {
      DPA_Destroy(*((HDPA *)this + 283));
      *((_DWORD *)this + 283) = 0;
    }
    if ( *((_DWORD *)this + 282) )
    {
      DPA_Destroy(*((HDPA *)this + 282));
      *((_DWORD *)this + 282) = 0;
    }
    if ( *((_DWORD *)this + 284) )
    {
      DPA_Destroy(*((HDPA *)this + 284));
      *((_DWORD *)this + 284) = 0;
    }
    v6 = (_WORD *)*((_DWORD *)this + 285);
    if ( !v6 || *v6 != 1 || (v7 = v6[1] == 0, v8 = 1, !v7) )
      v8 = 0;
    *((_DWORD *)this + 289) &= ~0x10u;
    if ( !v8 && (*((_BYTE *)this + 1160) & 4) != 0 )
    {
      if ( *((_DWORD *)this + 281) || (v9 = DPA_Create(50), (*((_DWORD *)this + 281) = v9) != 0) )
      {
        ACString = CreateACString(0, v15, HIDWORD(v15));
        v11 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 281), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v11);
          else
            *((_DWORD *)this + 289) |= 0x10u;
        }
      }
    }
  }
  v12 = (_DWORD *)*((_DWORD *)this + 281);
  if ( v12 && *v12 )
  {
    v13 = (const WCHAR *)*((_DWORD *)this + 274);
    if ( v13 && *((_DWORD *)this + 285) )
      CAutoComplete::_UpdateCompletion(this, v13, 1, 1);
    if ( *((_DWORD *)this + 293) && IsWindowVisible(*((HWND *)this + 293)) )
    {
      CAutoComplete::_PositionDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
    v14 = (HWND)*((_DWORD *)this + 294);
    if ( v14 )
      SendMessageW(v14, 0x102Fu, 0LL, v15);
    *((_DWORD *)this + 286) = -1;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(*((const unsigned __int16 **)this + 285));
}
