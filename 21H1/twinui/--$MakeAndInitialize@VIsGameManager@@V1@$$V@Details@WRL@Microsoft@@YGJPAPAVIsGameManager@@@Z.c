/*
 * XREFs of ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z @ 0x100F16BA
 * Callers:
 *     ?CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z @ 0x100F1664 (-CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QAEJXZ @ 0x100F1749 (-RuntimeClassInitialize@IsGameManager@@QAEJXZ.c)
 *     ??0IsGameManager@@QAE@XZ @ 0x100F3442 (--0IsGameManager@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>(IsGameManager **this)
{
  IsGameManager *v2; // eax
  IsGameManager *v3; // esi
  int v4; // edi
  unsigned int (__stdcall *v5)(int); // ebx
  IsGameManager *v7; // [esp+14h] [ebp-14h] BYREF
  IsGameManager *v8; // [esp+18h] [ebp-10h]
  int v9; // [esp+24h] [ebp-4h]

  *this = 0;
  v9 = 0;
  v2 = (IsGameManager *)operator new(0x48u, (const struct std::nothrow_t *)std::nothrow);
  v8 = v2;
  v7 = v2;
  if ( !v2 )
    return -2147024882;
  v3 = IsGameManager::IsGameManager(v2);
  LOBYTE(v9) = 2;
  v8 = 0;
  v7 = v3;
  v4 = IsGameManager::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    *this = v3;
    v4 = 0;
  }
  LOBYTE(v9) = 0;
  if ( v3 )
  {
    v5 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, IsGameManager *))v5)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
