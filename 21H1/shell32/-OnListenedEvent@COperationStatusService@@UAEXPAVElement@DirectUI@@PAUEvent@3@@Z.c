/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ @ 0x69B218AA (-SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ @ 0x69B2A143 (-_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ.c)
 *     _McTemplateU0t_EtwEventWriteTransfer@12 @ 0x69B2D666 (_McTemplateU0t_EtwEventWriteTransfer@12.c)
 */

void __userpurge COperationStatusService::OnListenedEvent(
        COperationStatusService *this@<ecx>,
        void (__cdecl *a2)(HWND, UINT, UINT_PTR, DWORD)@<esi>,
        struct DirectUI::Element *a3,
        DirectUI::Element **a4)
{
  unsigned __int16 ID; // si
  int v6; // esi
  bool v7; // zf
  void (__cdecl *v8)(HWND, UINT, UINT_PTR, DWORD); // [esp-4h] [ebp-14h]
  int v9; // [esp+0h] [ebp-10h]
  int v10; // [esp+8h] [ebp-8h] BYREF
  bool Selected; // [esp+Fh] [ebp-1h]

  if ( a4[3] == (DirectUI::Element *)2 )
  {
    v10 = DirectUI::Button::Click;
    if ( operator==(a4 + 1, &v10) )
    {
      v8 = a2;
      ID = DirectUI::Element::GetID(*a4);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*a4);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 40));
        v6 = *((_DWORD *)this + 25);
        if ( Selected )
        {
          v7 = *(_DWORD *)(v6 + 4) == 66;
          *(_BYTE *)(v6 + 9) = 1;
          if ( !v7 || *(_BYTE *)(v6 + 8) )
          {
            if ( (unsigned int)SetTimer((HWND)*(_DWORD *)v6, 0x4200000064uLL, 0, v8) )
            {
              *(_DWORD *)(v6 + 4) = 66;
              *(_BYTE *)(v6 + 8) = 0;
            }
            else
            {
              GetLastError();
            }
          }
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode((COperationStatusServiceTimer *)v6);
        }
        SHRegSetBOOL(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_698863E0,
          (const unsigned __int16 *)Selected,
          (const unsigned __int16 *)v8,
          v9);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0t_EtwEventWriteTransfer(Selected);
        ++*((_DWORD *)this + 28);
        *((_BYTE *)a4 + 8) = 1;
      }
    }
  }
}
