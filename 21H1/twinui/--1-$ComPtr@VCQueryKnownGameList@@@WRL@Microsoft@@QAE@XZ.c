/*
 * XREFs of ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QAE@XZ @ 0x101E1031
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGameList@@AAPBG@Z @ 0x100B34DB (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGa.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z @ 0x100B6C47 (-CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A85E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameL.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CQueryKnownGameList>::~ComPtr<CQueryKnownGameList>(CQueryKnownGameList **this)
{
  CQueryKnownGameList *v1; // edx
  unsigned int (__stdcall *v2)(CQueryKnownGameList *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(CQueryKnownGameList *))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CQueryKnownGameList *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
