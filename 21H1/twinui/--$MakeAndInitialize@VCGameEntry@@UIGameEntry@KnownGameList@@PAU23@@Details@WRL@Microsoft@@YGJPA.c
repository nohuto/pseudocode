/*
 * XREFs of ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7BF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntr.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z @ 0x100E7C56 (-RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
        _DWORD *a1,
        struct KnownGameList::IGameEntry **a2)
{
  _DWORD *v3; // eax
  _DWORD **v4; // esi
  int v5; // ecx
  int v6; // edi
  int Interface; // eax
  unsigned int (__stdcall *v8)(void *); // ebx

  *a1 = 0;
  v3 = operator new(0x34u, (const struct std::nothrow_t *)std::nothrow);
  v4 = (_DWORD **)v3;
  if ( !v3 )
    return -2147024882;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *v3 = &Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v3[2] = 1;
  *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v4 = &CGameEntry::`vftable';
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[8] = 0;
  *((_WORD *)v4 + 18) = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v6 = CGameEntry::RuntimeClassInitialize((CGameEntry *)v4, *a2);
  if ( v6 >= 0 )
  {
    if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::QueryInterface(
                    v4,
                    &_GUID_7672fec8_528f_493d_ac6f_80c610e495a4,
                    a1);
    else
      Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
                    **v4,
                    v4,
                    &_GUID_7672fec8_528f_493d_ac6f_80c610e495a4,
                    a1);
    v6 = Interface;
  }
  v8 = (unsigned int (__stdcall *)(void *))(*v4)[2];
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, _DWORD **))v8)((*v4)[2], v4);
  return v6;
}
