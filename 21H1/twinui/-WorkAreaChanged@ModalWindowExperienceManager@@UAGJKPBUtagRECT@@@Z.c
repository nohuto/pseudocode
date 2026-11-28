/*
 * XREFs of ?WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122F80
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??0?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU01@@Z @ 0x102CA4D8 (--0-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU01@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 */

int __stdcall ModalWindowExperienceManager::WorkAreaChanged(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  _DWORD **v3; // edi
  _DWORD *i; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  int v10; // [esp+18h] [ebp-20h]
  std::_Ref_count_base *v11; // [esp+1Ch] [ebp-1Ch]
  void (__stdcall *v12)(LPCRITICAL_SECTION); // [esp+20h] [ebp-18h] BYREF
  char *v13; // [esp+24h] [ebp-14h] BYREF
  char *v14; // [esp+28h] [ebp-10h]
  int v15; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v14 = (char *)this + 112;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v3 = (_DWORD **)*((_DWORD *)this + 36);
  for ( i = *v3; i != v3; i = (_DWORD *)*i )
  {
    std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>(i + 2);
    if ( *(_DWORD *)(v10 + 60) == 1 )
    {
      v5 = (void *)ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
                     (char *)this - 72,
                     *(_DWORD *)(v10 + 4),
                     0);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v5,
          v7,
          v8,
          v9);
    }
    v15 = 0;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    v15 = -1;
  }
  if ( v14 )
  {
    v13 = v14;
    v12 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return 0;
}
