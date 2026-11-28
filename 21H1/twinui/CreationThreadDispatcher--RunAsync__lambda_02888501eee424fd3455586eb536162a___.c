/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA
 * Callers:
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D (-RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cd1c5add79e05bf8863bb210d3e977cb___ @ 0x100F3614 (Windows--Internal--ComTaskPool--QueueTask__lambda_cd1c5add79e05bf8863bb210d3e977cb___.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCal.c)
 *     ?InternalAddRef@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ @ 0x101DAE32 (-InternalAddRef@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ.c)
 */

int __thiscall CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // ecx
  int v6; // edi
  _DWORD v8[2]; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef(this);
  v8[0] = a3;
  v8[1] = a4;
  v9 = (int)this;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalAddRef(&v9);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_cd1c5add79e05bf8863bb210d3e977cb___(v5, v8);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v9);
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release((int)this);
  return v6;
}
