/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Deregister@CRegisteredClient@@UAEHXZ @ 0x69946520 (-Deregister@CRegisteredClient@@UAEHXZ.c)
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE (-Remove@-$CLinkedWalk@VCRegisteredClient@@@@QAEPAU-$CLinkedNode@VCRegisteredClient@@@@XZ.c)
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AAEXXZ @ 0x69946707 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AAEXXZ.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

int __thiscall CChangeNotify::_DeregisterClientByID(CChangeNotify *this, unsigned int a2, int *wParam, int *wParam_4)
{
  int **v5; // edx
  int v6; // esi
  int **v7; // eax
  CRegisteredClient *v8; // edi
  int v9; // eax
  void *v10; // edi
  int v11; // ecx
  LPARAM v13; // [esp+0h] [ebp-2Ch]
  _BYTE v14[8]; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD v15[3]; // [esp+18h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer((char)wParam);
  v5 = (int **)((char *)this + 36);
  v6 = 0;
  v15[0] = (char *)this + 36;
  v7 = 0;
  while ( 1 )
  {
    if ( v7 )
    {
      v7 = (int **)*v7;
    }
    else
    {
      if ( !v5 )
        break;
      v7 = (int **)*v5;
    }
    v15[1] = v7;
    if ( !v7 )
      break;
    v8 = (CRegisteredClient *)(v7 + 1);
    if ( v7[13] == wParam )
    {
      v5 = (int **)((char *)this + 36);
      if ( v7[15] == wParam_4 )
      {
        if ( a2 == 1033 && !v7[17] )
          PostMessageW((HWND)v7[4], 0x40Bu, (unsigned int)wParam, v13);
        if ( *((_DWORD *)this + 12) )
          *((_DWORD *)v8 + 6) = 1;
        else
          v6 = CRegisteredClient::Deregister(v8);
        if ( v6 )
        {
          v9 = CLinkedWalk<CRegisteredClient>::Remove(v15);
          v10 = (void *)v9;
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = &CRegisteredClient::`vftable';
            CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v9 + 4));
            operator delete(v10, (const struct std::nothrow_t *)0x4C);
          }
        }
        CChangeNotify::SetFlush(this, 2);
        break;
      }
    }
  }
  CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Deregister_NotifyThread_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return v6;
}
