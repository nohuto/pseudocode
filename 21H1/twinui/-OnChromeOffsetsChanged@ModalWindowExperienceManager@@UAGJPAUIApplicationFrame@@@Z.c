/*
 * XREFs of ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x100D7490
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
 */

void *__stdcall ModalWindowExperienceManager::OnChromeOffsetsChanged(
        ModalWindowExperienceManager *this,
        struct IApplicationFrame *a2)
{
  void *ViewInfoByFrame; // eax
  void *v3; // ebx
  int *v4; // edi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-3Ch]
  const char *v8; // [esp+4h] [ebp-38h]
  int v9; // [esp+8h] [ebp-34h]
  int v10; // [esp+10h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v11; // [esp+14h] [ebp-28h]
  char *v12; // [esp+18h] [ebp-24h]
  void (__stdcall *v13)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-20h] BYREF
  char *v14; // [esp+20h] [ebp-1Ch] BYREF
  void (__stdcall *v15)(LPCRITICAL_SECTION); // [esp+24h] [ebp-18h] BYREF
  char *v16; // [esp+28h] [ebp-14h] BYREF
  int *v17; // [esp+2Ch] [ebp-10h]
  int v18; // [esp+38h] [ebp-4h]

  v10 = 0;
  v11 = 0;
  v18 = 2;
  v17 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 116));
  v12 = (char *)this + 116;
  ViewInfoByFrame = (void *)ModalWindowExperienceManager::_FindViewInfoByFrame(a2, &v10);
  v3 = ViewInfoByFrame;
  if ( (int)ViewInfoByFrame >= 0 )
  {
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(v10 + 4);
    LOBYTE(v18) = 1;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v14 = (char *)this + 116;
      v13 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
    v4 = v17;
    if ( v17 )
      (*(void (__thiscall **)(_DWORD, int *))(*v17 + 48))(*(_DWORD *)(*v17 + 48), v17);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByFrame,
      v7,
      v8,
      v9);
    LOBYTE(v18) = 1;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v16 = (char *)this + 116;
      v15 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    }
    v4 = v17;
  }
  LOBYTE(v18) = 0;
  if ( v4 )
  {
    v5 = *v4;
    v17 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v5 + 8))(*(_DWORD *)(v5 + 8), v4);
  }
  v18 = -1;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v3;
}
