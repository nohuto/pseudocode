/*
 * XREFs of _lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_::operator() @ 0x103ECA34
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___::Run @ 0x103ECFA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ @ 0x1024FC86 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QAEJPBGPAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z @ 0x103EE823 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QAEJPBGPAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z.c)
 */

int __thiscall lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_::operator()(_DWORD *this)
{
  int v2; // eax
  int v3; // edi
  const unsigned __int16 *v4; // eax
  void *BitmapByPath; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  struct ID2D1Bitmap1 **v10; // [esp+10h] [ebp-14h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v2 = this[6];
  v3 = *(_DWORD *)(v2 + 56);
  v10 = (struct ID2D1Bitmap1 **)(v2 + 52);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v2 + 52));
  v4 = (const unsigned __int16 *)(*(int (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  BitmapByPath = (void *)ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                           (ImageLoaders::CDCompVisualImageLoader *)(this[6] + 72),
                           v4,
                           (struct tagSIZE *)(this[6] + 84),
                           v10);
  if ( (int)BitmapByPath < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      BitmapByPath,
      v7,
      v8,
      v9);
  return std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(this);
}
