/*
 * XREFs of ?_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z @ 0x10403C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AAEJXZ @ 0x10403B04 (-_PlayToPopulateUI@DevicesUI@@AAEJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AAEJXZ @ 0x10403FE8 (-_PrintPopulateUI@DevicesUI@@AAEJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AAEJXZ @ 0x104043EA (-_ProjectPopulateUI@DevicesUI@@AAEJXZ.c)
 */

int __thiscall DevicesUI::_PopulateUI(DevicesUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // eax
  bool v10; // zf
  signed int v11; // esi
  HWND v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  DWORD Time; // eax
  int v16; // ebx
  int (__thiscall *v17)(_DWORD, _DWORD, _DWORD, _DWORD, char *); // ecx
  DevicesUI *v18; // ecx
  int v19; // eax
  void (__cdecl *v21)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-10h]

  v3 = StrToID(L"eSeeAll");
  *((_DWORD *)this + 73) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  *((_DWORD *)this + 74) = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  *((_DWORD *)this + 76) = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  *((_DWORD *)this + 75) = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  *((_DWORD *)this + 77) = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = *((_BYTE *)this + 276) == 0;
  *((_DWORD *)this + 78) = Descendent;
  if ( v10
    || (v11 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 109) + 36))(
                *(_DWORD *)(**((_DWORD **)this + 109) + 36),
                *((_DWORD *)this + 109),
                *((_DWORD *)this + 51)),
        v11 >= 0)
    && (v11 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 109) + 40))(
                *(_DWORD *)(**((_DWORD **)this + 109) + 40),
                *((_DWORD *)this + 109),
                *((_DWORD *)this + 41)),
        v11 >= 0) )
  {
    v12 = (HWND)SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0, 0, 0, 0, this);
    *((_DWORD *)this + 80) = v12;
    if ( !v12 )
    {
      LastError = GetLastError();
      v11 = LastError;
      v14 = LastError < 0;
      if ( LastError > 0 )
      {
        v11 = (unsigned __int16)LastError | 0x80070000;
        v14 = 1;
      }
      if ( !v14 )
        v11 = -2147467259;
      goto LABEL_19;
    }
    *((_DWORD *)this + 81) = SetTimer(v12, *(_QWORD *)((char *)this + 332), 0, v21);
    Time = timeGetTime();
    v16 = *((_DWORD *)this + 109);
    *((_DWORD *)this + 72) = Time;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 108);
    v11 = (*(int (__thiscall **)(_DWORD, int, _DWORD, char *, char *))(*(_DWORD *)v16 + 16))(
            *(_DWORD *)(*(_DWORD *)v16 + 16),
            v16,
            *((_DWORD *)this + 68),
            (char *)this + 440,
            (char *)this + 432);
    if ( v11 >= 0 )
    {
      v17 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, char *))(**((_DWORD **)this + 109) + 28);
      v11 = v17(v17, *((_DWORD *)this + 109), *((_DWORD *)this + 68), *((_DWORD *)this + 80), (char *)this + 420);
      if ( v11 >= 0 )
      {
        switch ( *((_DWORD *)this + 68) )
        {
          case 1:
            v19 = DevicesUI::_PrintPopulateUI(v18);
            break;
          case 2:
            v19 = DevicesUI::_PlayToPopulateUI(this);
            break;
          case 8:
            v19 = DevicesUI::_ProjectPopulateUI(this);
            break;
          default:
            v11 = -2147418113;
            goto LABEL_19;
        }
        v11 = v19;
        if ( v19 >= 0 )
          return v11;
      }
    }
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_Stop,
      0);
  return v11;
}
