/*
 * XREFs of ??0CQueryKnownGameList@@QAE@XZ @ 0x100B343F
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGameList@@AAPBG@Z @ 0x100B34DB (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGa.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QAE@XZ @ 0x100B34A3 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIQueryKnownGameList@KnownGameList@@@W.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

CQueryKnownGameList *__thiscall CQueryKnownGameList::CQueryKnownGameList(CQueryKnownGameList *this)
{
  size_t v3; // [esp-4h] [ebp-20h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList>();
  *(_DWORD *)this = &CQueryKnownGameList::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = -1;
  *((_DWORD *)this + 182) = 0;
  *((_DWORD *)this + 183) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 23, 0, 0);
  LODWORD(v3) = 708;
  *((_DWORD *)this + 190) = 0;
  memset((char *)this + 20, 0, v3);
  return this;
}
