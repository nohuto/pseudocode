/*
 * XREFs of _lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator() @ 0x102C546D
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x102C5EF0 (Windows--Internal--COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__W_ea_102C5EF0.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ??_GCAddToLockScreenOperation@@UAEPAXI@Z @ 0x102C3650 (--_GCAddToLockScreenOperation@@UAEPAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 */

int __thiscall lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator()(char *this, Windows::Internal::CResultBase *a2)
{
  unsigned __int16 **v2; // eax
  unsigned __int16 **v3; // esi
  signed int v4; // edi
  unsigned __int16 *StringRawBuffer; // edx
  unsigned __int16 *v6; // ecx
  int v8; // eax
  int v9; // esi
  char *v11; // [esp+Ch] [ebp-18h] BYREF
  char v12[16]; // [esp+10h] [ebp-14h] BYREF

  v11 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddOperation_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v2 = (unsigned __int16 **)operator new(0x14u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = (unsigned __int16 *)&CAddToLockScreenOperation::`vftable';
    v2[1] = 0;
    v2[3] = 0;
    v2[4] = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*((_DWORD *)v11 + 1) + 4), 0);
    v6 = StringRawBuffer;
    v3[3] = *(unsigned __int16 **)v11;
    v11 = (char *)(StringRawBuffer + 1);
    while ( *v6++ )
      ;
    v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, ((char *)v6 - v11) >> 1, ((char *)v6 - v11) >> 1, v3 + 4);
    if ( v4 >= 0 )
    {
      v4 = CAddToLockScreenOperation::AddToLockScreen(
             (CAddToLockScreenOperation *)v3,
             (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v11);
      if ( v4 >= 0 )
        *((_DWORD *)a2 + 2) = v11;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v3, 1);
  }
  else
  {
    v4 = -2147024882;
  }
  v8 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v4);
  v9 = v8;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddOperation_Stop,
      v8);
  return v9;
}
