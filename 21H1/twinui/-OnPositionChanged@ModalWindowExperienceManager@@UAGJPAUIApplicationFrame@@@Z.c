/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB3A7 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ @ 0x102CE07E (-OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CECD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_102CECD0.c)
 */

void *__stdcall ModalWindowExperienceManager::OnPositionChanged(
        ModalWindowExperienceManager *this,
        struct IApplicationFrame *a2)
{
  void *ViewInfoByFrame; // eax
  int *v3; // edi
  ModalExperienceDialog *v4; // ebx
  int v5; // esi
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-34h] BYREF
  std::_Ref_count_base *v12; // [esp+14h] [ebp-30h]
  char *v13; // [esp+18h] [ebp-2Ch]
  void (__stdcall *v14)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-28h] BYREF
  char *v15; // [esp+20h] [ebp-24h] BYREF
  void (__stdcall *v16)(LPCRITICAL_SECTION); // [esp+24h] [ebp-20h] BYREF
  char *v17; // [esp+28h] [ebp-1Ch] BYREF
  void *v18; // [esp+2Ch] [ebp-18h]
  int *v19; // [esp+30h] [ebp-14h] BYREF
  ModalExperienceDialog *v20; // [esp+34h] [ebp-10h] BYREF
  int v21; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v11 = 0;
  v12 = 0;
  v21 = 3;
  v19 = 0;
  v20 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 116));
  v13 = (char *)this + 116;
  ViewInfoByFrame = (void *)ModalWindowExperienceManager::_FindViewInfoByFrame(
                              (ModalWindowExperienceManager *)((char *)this - 68),
                              (int)a2,
                              (int)&v11);
  v18 = ViewInfoByFrame;
  if ( (int)ViewInfoByFrame >= 0 )
  {
    v5 = v11;
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=((int *)&v19, (int *)(v11 + 4));
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
      (volatile signed __int32 **)&v20,
      (volatile signed __int32 **)(v5 + 40));
    LOBYTE(v21) = 2;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v15 = (char *)this + 116;
      v14 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
    v4 = v20;
    if ( v20 )
      ModalExperienceDialog::OnFramePositionChanged(v20);
    v3 = v19;
    if ( v19 )
      (*(void (__thiscall **)(_DWORD, int *))(*v19 + 48))(*(_DWORD *)(*v19 + 48), v19);
    v18 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1103,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByFrame,
      v8,
      v9,
      v10);
    LOBYTE(v21) = 2;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v17 = (char *)this + 116;
      v16 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
    v3 = v19;
    v4 = v20;
  }
  LOBYTE(v21) = 1;
  if ( v4 )
  {
    v20 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v4);
  }
  LOBYTE(v21) = 0;
  if ( v3 )
  {
    v6 = *v3;
    v19 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v6 + 8))(*(_DWORD *)(v6 + 8), v3);
  }
  v21 = -1;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v18;
}
