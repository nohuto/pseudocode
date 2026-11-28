/*
 * XREFs of ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10116138
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10115F70 (-CreateInstance@-$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknow.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10115FD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToRec.c)
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRe.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPlayToReceiverManager,IUnknown,>(_DWORD *this)
{
  CPlayToReceiverManager *v2; // eax
  CPlayToReceiverManager *v3; // eax
  CPlayToReceiverManager *v4; // esi
  int (__stdcall *v5)(int, int, int); // ebx
  int Interface; // eax
  int v7; // edi
  void (__thiscall *v8)(_DWORD, CPlayToReceiverManager *); // ebx

  *this = 0;
  v2 = (CPlayToReceiverManager *)operator new(0x28u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CPlayToReceiverManager::CPlayToReceiverManager(v2);
  v4 = v3;
  v5 = **(int (__stdcall ***)(int, int, int))v3;
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::QueryInterface(
                  (int)v3,
                  (int)&_GUID_00000000_0000_0000_c000_000000000046,
                  (int)this);
  else
    Interface = ((int (__thiscall *)(_DWORD, CPlayToReceiverManager *, GUID *, _DWORD *))v5)(
                  **(_DWORD **)v3,
                  v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  v7 = Interface;
  v8 = *(void (__thiscall **)(_DWORD, CPlayToReceiverManager *))(*(_DWORD *)v4 + 8);
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(v4);
  else
    v8(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v7;
}
