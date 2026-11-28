/*
 * XREFs of ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YGPAU_DDECONV@@PAUHCONV__@@@Z @ 0x69C6E868 (-DDE_MapHConv@@YGPAU_DDECONV@@PAUHCONV__@@@Z.c)
 *     ?GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z @ 0x69C6F40D (-GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z.c)
 *     ?HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z @ 0x69C6FBEC (-HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z.c)
 */

int __fastcall HandleDDEExecute(HDDEDATA a1, HCONV a2)
{
  int v2; // ebx
  struct _DDECONV *v4; // eax
  struct _DDECONV *v5; // esi
  DWORD Data; // eax
  BYTE *v7; // eax
  BYTE *v8; // edi
  signed int v9; // eax
  WCHAR *v10; // eax
  unsigned __int16 *IsLFNAware; // eax
  unsigned int *DDECommands; // eax
  _DWORD *v13; // ecx
  unsigned int v14; // eax
  const unsigned int *v15; // ecx
  int v16; // eax
  UINT_PTR v18; // [esp-4h] [ebp-20h]
  SIZE_T v19; // [esp-4h] [ebp-20h]
  void (__cdecl *v20)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1Ch]
  int v21; // [esp+4h] [ebp-18h]
  const unsigned int *v23; // [esp+Ch] [ebp-10h]
  HDDEDATA hDataa; // [esp+10h] [ebp-Ch]
  HDDEDATA hDatab; // [esp+10h] [ebp-Ch]
  DWORD cbMax; // [esp+14h] [ebp-8h]
  DWORD cbMaxa; // [esp+14h] [ebp-8h]
  struct _DDECONV *v29; // [esp+18h] [ebp-4h]

  v2 = 0x8000;
  v4 = DDE_MapHConv(a2);
  v5 = v4;
  v29 = v4;
  if ( v4 )
  {
    if ( (*(_BYTE *)v4 & 4) != 0 && (_DWORD)g_nTimer )
    {
      LODWORD(v18) = g_nTimer;
      KillTimer(0, v18);
      LODWORD(g_nTimer) = 0;
    }
    Data = DdeGetData(a1, 0, 0, 0);
    cbMax = Data;
    if ( !Data )
      goto LABEL_7;
    LODWORD(v18) = Data;
    v7 = (BYTE *)LocalAlloc(0x40u, v18);
    v8 = v7;
    if ( !v7 )
      goto LABEL_7;
    v9 = DdeGetData(a1, v7, cbMax, 0);
    hDataa = (HDDEDATA)v9;
    if ( !v9 )
    {
      DdeGetLastError(g_dwDDEInst);
LABEL_11:
      LocalFree(v8);
LABEL_7:
      v2 = 0;
      goto LABEL_33;
    }
    if ( v9 > 2 && (*v8 == 32 || *v8 == 91) && v8[1] )
    {
      LODWORD(v19) = 2 * v9;
      v10 = (WCHAR *)LocalAlloc(0x40u, v19);
      cbMaxa = (DWORD)v10;
      if ( !v10 )
        goto LABEL_11;
      MultiByteToWideChar(0, 0, (LPCCH)v8, -1, v10, (int)hDataa);
      LocalFree(v8);
      v8 = (BYTE *)cbMaxa;
    }
    if ( *(_WORD *)v8 )
    {
      IsLFNAware = (unsigned __int16 *)HConv_PartnerIsLFNAware(a2);
      DDECommands = GetDDECommands(v8, IsLFNAware, (const struct _DDECOMMANDINFO *)HIDWORD(v19), v21);
      v13 = DDECommands;
      if ( DDECommands )
      {
        v14 = *DDECommands;
        hDatab = (HDDEDATA)v13;
        if ( v14 != -1 )
        {
          do
          {
            v15 = v13 + 1;
            v23 = v15;
            if ( v14 < 0xE )
            {
              v16 = (*(&off_69819E84 + 2 * v14))((unsigned __int16 *)v8, v15, v29);
              v15 = v23;
              v2 = v16 != 0 ? v2 : 0;
            }
            v13 = &v15[*v15 + 1];
            v14 = *v13;
          }
          while ( *v13 != -1 );
          v5 = v29;
        }
        GlobalFree(hDatab);
        LocalFree(v8);
        if ( (*(_BYTE *)v5 & 4) != 0 && !(_DWORD)g_nTimer )
          LODWORD(g_nTimer) = SetTimer(0, 0x3E80000000AuLL, (UINT)TimerProc_RepeatAcks, v20);
        goto LABEL_33;
      }
      LocalFree(v8);
      if ( (*(_BYTE *)v5 & 4) != 0 && !(_DWORD)g_nTimer )
        LODWORD(g_nTimer) = SetTimer(0, 0x3E80000000AuLL, (UINT)TimerProc_RepeatAcks, v20);
    }
    else
    {
      LocalFree(v8);
    }
    v2 = 0;
LABEL_33:
    DDEConv_Release(v5);
    return v2;
  }
  return 0;
}
