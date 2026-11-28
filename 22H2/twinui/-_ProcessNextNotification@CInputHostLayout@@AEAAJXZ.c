/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800B0C7C
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800B0C10 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800B0DD4 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x180288E04 (McTemplateU0pdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rcx
  char *v4; // rax
  __int128 v5; // xmm1
  HRESULT v6; // ebx
  unsigned int v7; // esi
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int64 v11; // r14
  _QWORD *v12; // r12
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rsi
  __int64 v15; // rcx
  unsigned __int64 j; // r15
  __int64 v17; // rcx
  LONG pcRef; // [rsp+40h] [rbp-69h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-61h] BYREF
  __int128 v20; // [rsp+50h] [rbp-59h]
  __int128 v21; // [rsp+60h] [rbp-49h]
  tagMSG Msg; // [rsp+90h] [rbp-19h] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__int128 *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v5 = Ptr[1];
  v20 = *Ptr;
  v21 = v5;
  if ( v4 )
  {
    if ( v4 != (char *)1 )
    {
      memmove_0(Ptr, Ptr + 4, (_QWORD)(v4 - 1) << 6);
      v4 = (char *)this[39].Ptr;
    }
    this[39].Ptr = v4 - 1;
    v6 = 0;
  }
  else
  {
    v6 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v6 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    v6 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(v20) == 1 )
      {
        v7 = DWORD2(v20);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v20, DWORD2(v20), ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(this + 32);
        v11 = (unsigned __int64)this[34].Ptr;
        v12 = 0LL;
        if ( v11 )
        {
          v13 = 8 * v11;
          if ( !is_mul_ok(v11, 8uLL) )
            v13 = -1LL;
          v12 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
          if ( v12 )
          {
            v6 = 0;
            for ( i = 0LL; i < v11; ++i )
            {
              v15 = *((_QWORD *)this[33].Ptr + i);
              v12[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
            }
          }
          else
          {
            v6 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 32);
        v7 = DWORD2(v20);
        if ( v6 >= 0 )
        {
          for ( j = 0LL; j < v11; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v12[j], v7, ppunk);
        }
        operator delete(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v7 == 1 )
      {
        if ( HIDWORD(v20) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(
              v8,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v20,
              v21,
              SBYTE4(v21),
              SBYTE8(v21),
              SBYTE12(v21));
          v17 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v9,
              1LL);
          v17 = 17LL;
        }
        DwmpEndTransitionRequest(v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v6;
}
