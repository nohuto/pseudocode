/*
 * XREFs of ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGameList@@AAPBG@Z @ 0x100B34DB
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z @ 0x100B6C47 (-CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A85E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameL.c)
 *     ??0CQueryKnownGameList@@QAE@XZ @ 0x100B343F (--0CQueryKnownGameList@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z @ 0x100B358C (-RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
        CQueryKnownGameList **a1,
        const unsigned __int16 **a2)
{
  CQueryKnownGameList *v4; // eax
  CQueryKnownGameList *v5; // edi
  int v6; // esi
  unsigned int (__stdcall *v7)(CQueryKnownGameList *); // ebx

  *a1 = 0;
  v4 = (CQueryKnownGameList *)operator new(0x2FCu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = CQueryKnownGameList::CQueryKnownGameList(v4);
  v6 = CQueryKnownGameList::RuntimeClassInitialize(v5, *a2);
  if ( v6 >= 0 )
  {
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, CQueryKnownGameList *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *a1 = v5;
    v6 = 0;
  }
  if ( v5 )
  {
    v7 = *(unsigned int (__stdcall **)(CQueryKnownGameList *))(*(_DWORD *)v5 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, CQueryKnownGameList *))v7)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v6;
}
