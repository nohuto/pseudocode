/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017F9BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run @ 0x180180150 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F404 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x18017B230 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x18017E354 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, bool a2)
{
  struct IApplicationView *v3; // rbx
  __int64 v4; // rcx
  unsigned __int8 v5; // dl
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 **v8; // rcx
  __int64 *j; // rdx
  __int64 *i; // rcx
  int v11; // edi
  HWND v12; // rdx
  unsigned int v13; // r9d
  char v14; // r8
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-10h]
  HWND v17; // [rsp+90h] [rbp+40h] BYREF
  bool v18; // [rsp+98h] [rbp+48h] BYREF
  HWND v19; // [rsp+A0h] [rbp+50h] BYREF
  struct IApplicationView *v20; // [rsp+A8h] [rbp+58h] BYREF

  v18 = a2;
  v3 = (struct IApplicationView *)*((_QWORD *)this + 43);
  v20 = v3;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v20);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v15, (__int64 *)this + 44);
  v5 = 0;
  v6 = v15;
  if ( v15 )
    v5 = *(_BYTE *)(v15 + 16);
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, v5);
  v7 = (__int64 *)**((_QWORD **)this + 38);
  while ( v7 != *((__int64 **)this + 38) )
  {
    *(_DWORD *)(v7[5] + 56) |= 1u;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (__int64 **)v7[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
  }
  if ( v3 )
  {
    v18 = 0;
    v17 = 0LL;
    v19 = 0LL;
    v11 = *(unsigned __int8 *)(v6 + 16);
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v3, (struct GameConfigInfo *)(v6 + 16), &v18, &v17, &v19);
    *(_DWORD *)(v6 + 56) &= ~4u;
    *(_DWORD *)(v6 + 56) |= 4 * v18;
    if ( (*(_BYTE *)(v6 + 16) == 0) == v11 )
    {
      v12 = v17;
      *(_QWORD *)v6 = v17;
      *(_QWORD *)(v6 + 8) = v19;
      *(_DWORD *)(v6 + 56) &= ~1u;
      if ( *(_BYTE *)(v6 + 16) )
      {
        v13 = 5;
        v14 = 1;
      }
      else
      {
        v13 = 0;
        v14 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask((__int64)this, v12, v14, v13, 0);
    }
  }
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
}
