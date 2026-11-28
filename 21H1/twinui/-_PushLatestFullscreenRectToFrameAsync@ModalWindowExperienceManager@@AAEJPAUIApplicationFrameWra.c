/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122F80 (-WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101428B5 (Windows--Internal--ComTaskPool--QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89__-_.c)
 *     _lambda_63c46b63628a6e7744055267f2aa8f89_::_lambda_63c46b63628a6e7744055267f2aa8f89_ @ 0x10142A57 (_lambda_63c46b63628a6e7744055267f2aa8f89_--_lambda_63c46b63628a6e7744055267f2aa8f89_.c)
 *     _lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_ @ 0x10142D41 (_lambda_63c46b63628a6e7744055267f2aa8f89_--__lambda_63c46b63628a6e7744055267f2aa8f89_.c)
 */

int __thiscall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(int this, int a2, int a3)
{
  int v4; // edi
  int v5; // edi
  int v6; // edi
  int v7; // ecx
  void *v8; // eax
  int v10; // [esp-4h] [ebp-2Ch]
  int v11; // [esp-4h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  int v15; // [esp+10h] [ebp-18h] BYREF
  int v16; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-10h] BYREF
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-Ch] BYREF
  int v19[2]; // [esp+20h] [ebp-8h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v15 = 0;
  v4 = this + 184;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 184));
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(&v15, (int *)(this + 172));
  if ( v4 )
  {
    v17 = v4;
    v18 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
  }
  if ( v15 )
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
    lambda_63c46b63628a6e7744055267f2aa8f89_::_lambda_63c46b63628a6e7744055267f2aa8f89_(v19, &v15, &v16);
    v6 = 2;
    if ( a3 == 1 )
      v6 = 66;
    v7 = *((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index);
    if ( dword_10441A10 > *(_DWORD *)(v7 + 4) )
    {
      _Init_thread_header(&dword_10441A10);
      v7 = v10;
      if ( dword_10441A10 == -1 )
      {
        dword_10440B10 = SHTaskPoolGetUniqueContext();
        _Init_thread_footer(&dword_10441A10);
        v7 = v11;
      }
    }
    v8 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89____(v7, v6, v7, v19);
    v5 = (int)v8;
    if ( (int)v8 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        2510,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v12,
        v13,
        v14);
    lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_(v19);
    if ( a2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 8))(*(_DWORD *)(*(_DWORD *)a2 + 8), a2);
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
  return v5;
}
