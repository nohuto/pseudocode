/*
 * XREFs of ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVStoreFrontNotificationHelper@@@Z @ 0x103A88C8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103A8A98 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$CloakedIid@UIAgileObject@@@23@VFtmB.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper,>(
        _DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  _DWORD *v6; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-4h]

  v1 = 0;
  v7 = this;
  *this = 0;
  v2 = operator new(0x1Cu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>(v2);
  *v3 = &StoreFrontNotificationHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  v3[1] = &StoreFrontNotificationHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = *v3;
  v6 = v3;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(v4 + 4))(*(_DWORD *)(v4 + 4), v3);
  *v7 = v3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v1;
}
