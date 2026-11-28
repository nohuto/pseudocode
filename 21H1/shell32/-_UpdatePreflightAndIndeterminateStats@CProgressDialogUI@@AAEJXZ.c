/*
 * XREFs of ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 */

int __usercall CProgressDialogUI::_UpdatePreflightAndIndeterminateStats@<eax>(LONGLONG *this@<ecx>, int a2@<edi>)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  int v7; // ecx
  int v8; // eax
  bool v9; // zf
  UINT v10; // eax
  UINT v11; // eax
  int v12; // eax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // eax
  unsigned __int16 *v20; // [esp+0h] [ebp-3F8h]
  unsigned int v21; // [esp+4h] [ebp-3F4h]
  HLOCAL hMem; // [esp+Ch] [ebp-3ECh] BYREF
  WCHAR v23[172]; // [esp+10h] [ebp-3E8h] BYREF
  WCHAR Buffer[172]; // [esp+168h] [ebp-290h] BYREF
  WCHAR v25[100]; // [esp+2C0h] [ebp-138h] BYREF
  WCHAR pszBuf[54]; // [esp+388h] [ebp-70h] BYREF

  if ( TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         (int)this,
         ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         &hMem) >= 0 )
  {
    v3 = StrToID(L"XProgressSpeed");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v5 = StrToID(L"XProgressTime");
    v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
    DirectUI::Element::SetContentString(v6, (const unsigned __int16 *)hMem);
    if ( this[46] && this[48] )
    {
      StrFormatByteSizeW(this[46], pszBuf, 0x32u);
      AddCommas64(100, v25, this[48], v20, v21);
      v7 = *((_DWORD *)this + 96);
      v8 = *((_DWORD *)this + 97);
      if ( *((_DWORD *)this + 68) )
      {
        if ( v7 != 1 || (v9 = v8 == 0, v10 = 32894, !v9) )
          v10 = 32893;
        _FormatMessageFromId(v10, Buffer, 0xAAu, v25);
      }
      else
      {
        if ( v7 != 1 || (v9 = v8 == 0, v11 = 32920, !v9) )
          v11 = 32898;
        _FormatMessageFromId(v11, Buffer, 0xAAu, v25, pszBuf);
      }
      _FormatMessageFromId(0x8081u, v23, 0xAAu, Buffer);
      v12 = *((_DWORD *)this + 41);
      if ( (*(_BYTE *)(v12 + 116) & 0x10) != 0 || *(_DWORD *)(v12 + 120) == 12 )
      {
        CProgressDialogUI::_ChangeHeader((CProgressDialogUI *)this, 170);
      }
      else
      {
        v13 = StrToID(L"SProgressTime");
        v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
        DirectUI::Element::SetContentString(v14, v23);
        v15 = StrToID(L"SProgressTime");
        v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
        DirectUI::Element::SetAlpha(v16, 255);
      }
      v17 = StrToID(L"XProgressItems");
      v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v17);
      DirectUI::Element::SetContentString(v18, v23);
    }
    LocalFree(hMem);
  }
  return 0;
}
