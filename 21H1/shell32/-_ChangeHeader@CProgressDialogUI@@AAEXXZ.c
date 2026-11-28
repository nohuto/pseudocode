/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C (-_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

void __usercall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this@<ecx>, int a2@<edi>)
{
  int v3; // eax
  int v4; // edi
  int v5; // eax
  int v6; // ecx
  UINT v7; // eax
  UINT v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // eax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  size_t v15; // [esp-4h] [ebp-3ACh]
  unsigned __int16 *v16; // [esp+0h] [ebp-3A8h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-3A4h]
  int v18; // [esp+Ch] [ebp-39Ch]
  int v19; // [esp+10h] [ebp-398h]
  LPCWSTR lpString; // [esp+14h] [ebp-394h] BYREF
  WCHAR v21[100]; // [esp+18h] [ebp-390h] BYREF
  WCHAR Buffer[100]; // [esp+E0h] [ebp-2C8h] BYREF
  WCHAR pszBuf[52]; // [esp+1A8h] [ebp-200h] BYREF
  WCHAR String[100]; // [esp+210h] [ebp-198h] BYREF
  WCHAR v25[102]; // [esp+2D8h] [ebp-D0h] BYREF

  v3 = *((_DWORD *)this + 41);
  v18 = *(_DWORD *)(v3 + 120);
  v19 = *(_DWORD *)(v3 + 116);
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v19,
         ResourceStringAllocCopyExLocalAlloc,
         v19,
         (void **)&lpString);
  if ( v4 >= 0 )
  {
    LODWORD(v15) = 200;
    memset(Buffer, 0, v15);
    _FormatMessageFromId(32906 - ((v19 & 2) != 0), Buffer, 0x64u, lpString);
    if ( (v19 & 2) != 0 || *((_DWORD *)this + 69) )
    {
      if ( *(_DWORD *)(*((_DWORD *)this + 41) + 76) )
        _FormatMessageFromId(0x8087u, v25, 0x64u, Buffer);
      else
        v4 = StringCchCopyW(100, (char *)v25, Buffer, (unsigned int)v16, v17);
      if ( v4 < 0 )
      {
LABEL_34:
        LocalFree((HLOCAL)lpString);
        return;
      }
      SetWindowTextW(*((HWND *)this + 44), v25);
      v4 = StringCchCopyW(100, (char *)String, Buffer, (unsigned int)v16, v17);
    }
    else
    {
      StrFormatByteSizeW(*((_QWORD *)this + 46), pszBuf, 0x32u);
      if ( v18 == 12 )
      {
        if ( !*((_DWORD *)this + 68) )
          _FormatMessageFromId(0x808Eu, v21, 0x64u, pszBuf);
      }
      else if ( *((_QWORD *)this + 48) )
      {
        AddCommas64(100, v25, *((_QWORD *)this + 48), v16, (unsigned int)v17);
        v5 = *((_DWORD *)this + 96);
        v6 = *((_DWORD *)this + 97);
        if ( *((_DWORD *)this + 68) )
        {
          if ( v5 != 1 || (v7 = 32894, v6) )
            v7 = 32893;
          _FormatMessageFromId(v7, v21, 0x64u, v25);
        }
        else
        {
          if ( v5 != 1 || (v8 = 32920, v6) )
            v8 = 32898;
          _FormatMessageFromId(v8, v21, 0x64u, v25, pszBuf);
        }
      }
      else
      {
        v21[0] = *((_WORD *)this + 194) | *((_WORD *)this + 192);
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v21);
      if ( !*((_DWORD *)this + 66) && (v19 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 44), String);
    }
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)(*((_DWORD *)this + 41) + 76) )
      {
        _FormatMessageFromId(0x8080u, v25, 0x64u, String);
        v4 = StringCchCopyW(100, (char *)String, v25, (unsigned int)v16, v17);
      }
      if ( v4 >= 0 )
      {
        v9 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v9);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v19 & 0x10) != 0 || v18 == 12 && (v19 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 44), lpString);
          v11 = StrToID(L"SProgressTime");
          v12 = DirectUI::Element::FindDescendent(this, v11);
          DirectUI::Element::SetContentString(v12, String);
          v13 = StrToID(L"SProgressTime");
          v14 = DirectUI::Element::FindDescendent(this, v13);
          DirectUI::Element::SetAlpha(v14, 255);
        }
      }
    }
    goto LABEL_34;
  }
}
