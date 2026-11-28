/*
 * XREFs of ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276296
 * Callers:
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276622 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V12@@std@@YGPAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@00AAU?$_Wrap_alloc@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101D81B8 (--$_Uninit_move@PAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@Gaming.c)
 *     ??1?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@XZ @ 0x1026BC74 (--1-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@XZ.c)
 */

HWINEVENTHOOK *__thiscall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reallocate(
        HWINEVENTHOOK **this,
        unsigned int a2)
{
  HWINEVENTHOOK **v2; // ebx
  HWINEVENTHOOK *v3; // esi
  HWINEVENTHOOK *v4; // edi
  HWINEVENTHOOK *result; // eax
  HWINEVENTHOOK **v6; // [esp-4h] [ebp-2Ch]
  int v7; // [esp+10h] [ebp-18h]
  int v8; // [esp+10h] [ebp-18h]
  HWINEVENTHOOK *v9; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v3 = (HWINEVENTHOOK *)operator new(4 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = v9 - *v2;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
        OwnedHWinEventHook<GamingOverlayExperienceManager>::~OwnedHWinEventHook<GamingOverlayExperienceManager>(v4++);
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete(v4);
  }
  *v2 = v3;
  v2[2] = &v3[a2];
  result = &v3[v8];
  v2[1] = result;
  return result;
}
