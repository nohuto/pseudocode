/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?ShouldUpdateEstimates@@YGH_K000@Z @ 0x69BC07E8 (-ShouldUpdateEstimates@@YGH_K000@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 */

int __thiscall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  int updated; // ebx
  int v4; // edx
  __int64 v5; // rax
  unsigned __int64 v6; // kr00_8
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, int, unsigned __int64 *); // ecx
  int v10; // esi
  UINT v11; // esi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // eax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // eax
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // eax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // eax
  unsigned __int64 v29; // [esp+Ch] [ebp-980h] BYREF
  unsigned __int64 v30; // [esp+14h] [ebp-978h] BYREF
  WCHAR String[172]; // [esp+1Ch] [ebp-970h] BYREF
  WCHAR v32[172]; // [esp+174h] [ebp-818h] BYREF
  WCHAR v33[172]; // [esp+2CCh] [ebp-6C0h] BYREF
  WCHAR v34[172]; // [esp+424h] [ebp-568h] BYREF
  WCHAR v35[172]; // [esp+57Ch] [ebp-410h] BYREF
  WCHAR Buffer[172]; // [esp+6D4h] [ebp-2B8h] BYREF
  unsigned int v37[87]; // [esp+82Ch] [ebp-160h] BYREF

  updated = -2147467259;
  v4 = *((_DWORD *)this + 80);
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_DWORD *)this + 41) + 124) | *(_DWORD *)(*((_DWORD *)this + 41) + 60) & 2 )
    {
      updated = (*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v4 + 20))(
                  *(_DWORD *)(*(_DWORD *)v4 + 20),
                  v4,
                  &v30);
      HIDWORD(v5) = HIDWORD(v30);
      if ( a2 || (LODWORD(v5) = v30, v6 = v5 - *((_QWORD *)this + 42), HIDWORD(v29) = HIDWORD(v6), v6 > 0x5DC) )
      {
        if ( v30 >= 0x2710 )
        {
          v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, unsigned __int64 *))(**((_DWORD **)this + 80)
                                                                                             + 32);
          updated = v9(v9, *((_DWORD *)this + 80), v37, 170, &v29);
          if ( updated || *((_DWORD *)this + 67) || *((_QWORD *)this + 50) || (v10 = HIDWORD(v29), v29 >= 0x5265C00) )
          {
            *((_DWORD *)this + 66) = 0;
            v22 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent(this, v22);
            DirectUI::Element::SetAlpha(Descendent, 0);
            v24 = StrToID(L"XProgressTimeLabel");
            v25 = DirectUI::Element::FindDescendent(this, v24);
            DirectUI::Element::SetAlpha(v25, 0);
            v26 = StrToID(L"XProgressTime");
            v27 = DirectUI::Element::FindDescendent(this, v26);
            DirectUI::Element::SetAlpha(v27, 0);
            if ( !*((_QWORD *)this + 50) )
              CProgressDialogUI::_ChangeHeader(this, (int)this);
          }
          else if ( !*((_DWORD *)this + 66)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 43), v30, *((_QWORD *)this + 44), v29) )
          {
            *((_DWORD *)this + 88) = v29;
            *((_QWORD *)this + 43) = v30;
            *((_DWORD *)this + 89) = v10;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v37);
            _FormatMessageFromId(0x809Au, v35, 0xAAu, v37);
            _FormatMessageFromId(0x8084u, v34, 0xAAu, v37);
            v11 = *(_DWORD *)(*((_DWORD *)this + 41) + 76) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v11, v33, 0xAAu, Buffer);
            _FormatMessageFromId(v11, v32, 0xAAu, v35);
            _FormatMessageFromId(v11, String, 0xAAu, v34);
            v12 = StrToID(L"XProgressTime");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            DirectUI::Element::SetContentString(v13, v33);
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            DirectUI::Element::SetContentString(v15, v32);
            v16 = StrToID(L"SProgressTime");
            v17 = DirectUI::Element::FindDescendent(this, v16);
            DirectUI::Element::SetAlpha(v17, 255);
            if ( *(_DWORD *)(*((_DWORD *)this + 41) + 124) )
              SetWindowTextW(*((HWND *)this + 44), String);
            if ( !*((_DWORD *)this + 66) )
            {
              v18 = StrToID(L"XProgressTimeLabel");
              v19 = DirectUI::Element::FindDescendent(this, v18);
              DirectUI::Element::SetAlpha(v19, 255);
              v20 = StrToID(L"XProgressTime");
              v21 = DirectUI::Element::FindDescendent(this, v20);
              DirectUI::Element::SetAlpha(v21, 255);
            }
            *((_DWORD *)this + 66) = 1;
          }
        }
        else if ( v30 >= 0xBB8 )
        {
          v7 = StrToID(L"SProgressTime");
          v8 = DirectUI::Element::FindDescendent(this, v7);
          DirectUI::Element::SetAlpha(v8, 0);
        }
        else
        {
          CProgressDialogUI::_UpdatePreflightAndIndeterminateStats((LONGLONG *)this, (int)this);
        }
        if ( *(_DWORD *)(*((_DWORD *)this + 41) + 124) )
          updated = CProgressDialogUI::_UpdateCalcedStats(this, (int)this, v30);
        *((_QWORD *)this + 42) = v30;
      }
    }
  }
  return updated;
}
