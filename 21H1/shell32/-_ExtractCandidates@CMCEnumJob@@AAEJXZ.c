/*
 * XREFs of ?_ExtractCandidates@CMCEnumJob@@AAEJXZ @ 0x69C3E2B6
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UAEXXZ @ 0x69C3ECB0 (-v_DoWork@CMCEnumJob@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 */

int __thiscall CMCEnumJob::_ExtractCandidates(HDSA *this)
{
  CMarshaledInterface *v2; // ecx
  int appended; // edi
  int v4; // ecx
  void *v6; // [esp+Ch] [ebp-2Ch] BYREF
  void *v7; // [esp+10h] [ebp-28h] BYREF
  _BYTE v8[4]; // [esp+14h] [ebp-24h] BYREF
  _DWORD v9[2]; // [esp+18h] [ebp-20h] BYREF
  _BYTE v10[4]; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+24h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Query_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v6 = 0;
  v2 = (CMarshaledInterface *)(this + 8);
  if ( this[8] )
  {
    appended = CMarshaledInterface::_Unmarshal(v2, &_GUID_00000001_0000_0000_c000_000000000046, &v6, 1);
    if ( appended >= 0 )
    {
      appended = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)v6 + 12),
                   v6,
                   0,
                   &_GUID_32a3094f_0063_4370_9f1c_ca8cf131d631,
                   &v7);
      if ( appended >= 0 )
      {
        appended = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 20))(*(_DWORD *)(*(_DWORD *)v7 + 20), v7);
        if ( appended >= 0 )
        {
          appended = 0;
          while ( CMCJob::CanContinue((CMCJob *)this) && !appended )
          {
            appended = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *, _BYTE *))(*(_DWORD *)v7 + 12))(
                         *(_DWORD *)(*(_DWORD *)v7 + 12),
                         v7,
                         1,
                         v9,
                         v8);
            if ( !appended )
            {
              ++g_cMCObjects;
              pv[0] = (LPVOID)v9[0];
              pv[1] = (LPVOID)v9[1];
              appended = CDSA_Base<_tagpropertykey>::AppendItem(this + 9, pv, v4);
              if ( appended < 0 )
              {
                CoTaskMemFree(pv[0]);
                --g_cMCObjects;
              }
            }
          }
        }
        IUnknown_RemoveBackReferences(v7);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  else
  {
    appended = -2147467259;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v2,
      (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Query_Stop,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( !CMCJob::CanContinue((CMCJob *)this) )
    return -2147467260;
  return appended;
}
