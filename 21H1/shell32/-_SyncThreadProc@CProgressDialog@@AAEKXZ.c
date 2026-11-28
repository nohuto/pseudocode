/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CGKPAX@Z @ 0x69BC4BE0 (-s_SyncThreadProc@CProgressDialog@@CGKPAX@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@CProgressDialogUI@@SGJPAPAVElement@DirectUI@@HPAVCProgressDialog@@@Z @ 0x69BBF413 (-Create@CProgressDialogUI@@SGJPAPAVElement@DirectUI@@HPAVCProgressDialog@@@Z.c)
 *     _SHFusionCreateDialogParam@20 @ 0x69CEDFD5 (_SHFusionCreateDialogParam@20.c)
 */

unsigned int __thiscall CProgressDialog::_SyncThreadProc(struct DirectUI::Element **this)
{
  struct DirectUI::Element *v2; // eax
  struct DirectUI::Element *inited; // eax
  struct DirectUI::Element *DialogParam; // eax
  struct DirectUI::Element *v5; // esi
  DWORD CurrentThreadId; // eax
  ULONG_PTR v8; // [esp-4h] [ebp-28h]
  struct CProgressDialog *v9; // [esp+4h] [ebp-20h]
  CProgressDialogUI *v10; // [esp+8h] [ebp-1Ch] BYREF
  ULONG_PTR ulCookie[2]; // [esp+Ch] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_ProgressDialog_SyncDialogThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)ulCookie + 4));
  _InterlockedIncrement((volatile signed __int32 *)this + 9);
  this[14] = 0;
  if ( SHActivateContext(ulCookie) )
  {
    v2 = (struct DirectUI::Element *)InitializeDirectUI();
    this[11] = v2;
    if ( (int)v2 >= 0 )
    {
      inited = (struct DirectUI::Element *)InitThread(2);
      this[12] = inited;
      if ( (int)inited >= 0 && CProgressDialogUI::Create(this[23] == 0, &v10, this, SHIDWORD(v8), v9) >= 0 )
      {
        DialogParam = (struct DirectUI::Element *)SHFusionCreateDialogParam(
                                                    this[13],
                                                    CProgressDialogUI::DialogProc,
                                                    v10);
        if ( DialogParam )
        {
          this[14] = DialogParam;
          if ( this[13] )
          {
            if ( ((_BYTE)this[16] & 1) == 0 )
            {
              v5 = this[54];
              CurrentThreadId = GetCurrentThreadId();
              this[55] = (struct DirectUI::Element *)AttachThreadInput(CurrentThreadId, (DWORD)v5, 0);
            }
          }
        }
      }
    }
    if ( LODWORD(ulCookie[0]) )
    {
      LODWORD(v8) = ulCookie[0];
      DeactivateActCtx(0, v8);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ulCookie + 4,
      (const EVENT_DESCRIPTOR *)ShellTask_ProgressDialog_SyncDialogThread_Stop,
      (int)ulCookie + 4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)ulCookie + 4));
  return 1;
}
