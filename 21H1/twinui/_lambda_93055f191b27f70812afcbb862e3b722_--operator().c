/*
 * XREFs of _lambda_93055f191b27f70812afcbb862e3b722_::operator() @ 0x101D88F2
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93055f191b27f70812afcbb862e3b722___::Run @ 0x101DCCB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93055f191b27f70812afcbb862e3b722___--Run.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9A5A (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 */

void __thiscall lambda_93055f191b27f70812afcbb862e3b722_::operator()(_DWORD *this)
{
  int v2; // eax
  volatile signed __int32 *v3; // ecx
  _DWORD *v4; // edi
  int v5; // edx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // edx
  const wchar_t *v9; // eax
  unsigned __int8 v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  int i; // [esp+Ch] [ebp-4h] BYREF

  v2 = **(_DWORD **)(*this + 168);
  for ( i = v2; ; v2 = i )
  {
    if ( v2 == *(_DWORD *)(*this + 168) )
    {
      v9 = L"hWnd not found";
      goto LABEL_16;
    }
    v3 = *(volatile signed __int32 **)(v2 + 24);
    v4 = *(_DWORD **)(v2 + 20);
    if ( v3 )
      _InterlockedIncrement(v3 + 1);
    if ( *v4 == this[1] )
      break;
    if ( v3 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&i);
  }
  v5 = v4[12];
  v6 = *((unsigned __int8 *)this + 9);
  if ( *((_BYTE *)this + 8) )
  {
    v7 = v6 != 0 ? 0x20 : 0;
    v8 = v5 & 0xFFFFFFDF;
  }
  else
  {
    v7 = v6 != 0 ? 8 : 0;
    v8 = v5 & 0xFFFFFFF7;
  }
  v4[12] = v8 | v7;
  if ( v3 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
  v9 = L"hWnd found";
LABEL_16:
  GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
    (void *)*((unsigned __int8 *)this + 9),
    (unsigned __int8)v9,
    v10,
    v11);
}
