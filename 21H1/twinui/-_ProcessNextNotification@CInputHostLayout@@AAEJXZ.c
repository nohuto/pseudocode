/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AAEJXZ @ 0x100D7E15
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x100D7DE0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D7F00 (-_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0pdddd_EventWriteTransfer@28 @ 0x102A9C83 (_McTemplateU0pdddd_EventWriteTransfer@28.c)
 */

HRESULT __thiscall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  char *Ptr; // edx
  char *v3; // eax
  HRESULT v4; // edi
  int v5; // esi
  int v6; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  int v11; // eax
  int v12; // edx
  unsigned int i; // edi
  size_t v14; // [esp-4h] [ebp-84h]
  int v15; // [esp-4h] [ebp-84h]
  _DWORD v16[15]; // [esp+Ch] [ebp-74h] BYREF
  LONG pcRef; // [esp+48h] [ebp-38h] BYREF
  unsigned int v18; // [esp+4Ch] [ebp-34h]
  int v19; // [esp+50h] [ebp-30h]
  _DWORD *v20; // [esp+54h] [ebp-2Ch]
  int v21; // [esp+58h] [ebp-28h]
  IUnknown *ppunk; // [esp+5Ch] [ebp-24h] BYREF
  int v23; // [esp+60h] [ebp-20h] BYREF
  char v24[16]; // [esp+6Ch] [ebp-14h] BYREF

  AcquireSRWLockExclusive(this + 40);
  Ptr = (char *)this[41].Ptr;
  v3 = (char *)this[42].Ptr;
  qmemcpy(v16, Ptr, sizeof(v16));
  if ( v3 )
  {
    if ( v3 != (char *)1 )
    {
      LODWORD(v14) = 60 * (_DWORD)(v3 - 1);
      memmove(Ptr, Ptr + 60, v14);
      v3 = (char *)this[42].Ptr;
    }
    v4 = 0;
    this[42].Ptr = v3 - 1;
  }
  else
  {
    v4 = -2147316575;
  }
  ReleaseSRWLockExclusive(this + 40);
  if ( v4 >= 0 )
  {
    pcRef = 0;
    ppunk = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
    v4 = SHCreateThreadRef(&pcRef, &ppunk);
    v21 = v4;
    if ( v4 >= 0 )
    {
      if ( v16[2] == 1 )
      {
        v5 = v16[1];
        CInputHostLayout::_SubmitWindowNotificationTask(this, v16[0], v16[1], ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(this + 35);
        v8 = (unsigned int)this[37].Ptr;
        v18 = v8;
        v20 = 0;
        if ( v8 )
        {
          v20 = operator new[](
                  (unsigned __int64)v8 >> 30 != 0 ? -1 : 4 * v8,
                  (const struct std::nothrow_t *)std::nothrow);
          if ( v20 )
          {
            v9 = v18;
            v10 = 0;
            v21 = 0;
            v19 = 0;
            do
            {
              v15 = *((_DWORD *)this[36].Ptr + v10);
              v11 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 12))(*(_DWORD *)(*(_DWORD *)v15 + 12), v15);
              v12 = v19;
              v20[v19] = v11;
              v10 = v12 + 1;
              v19 = v10;
            }
            while ( v10 < v9 );
            v4 = v21;
          }
          else
          {
            v4 = -2147467259;
            v21 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 35);
        v5 = v16[1];
        if ( v4 >= 0 )
        {
          v19 = 0;
          if ( v18 )
          {
            for ( i = v19; i < v18; ++i )
              CInputHostLayout::_SubmitWindowNotificationTask(this, v20[i], v5, ppunk);
            v4 = v21;
          }
        }
        operator delete(v20);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
      while ( pcRef > 0 )
        GetMessageW((LPMSG)&v23, HWND_MESSAGE|0x2, 0, 0);
      if ( v5 == 1 )
      {
        if ( v16[2] == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(v16[0], v16[3], v16[4], v16[5], v16[6]);
          DwmpEndTransitionRequest(0xFu, (MilMatrix3x2D *)HIDWORD(v14));
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              ImmersiveShell_InputHost_Hiding_Stop,
              v6,
              1,
              v24);
          DwmpEndTransitionRequest(0x11u, (MilMatrix3x2D *)HIDWORD(v14));
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
  }
  return v4;
}
