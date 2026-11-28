/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B
 * Callers:
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UAGKXZ @ 0x699175D0 (-Release@CPinnedListEnum@@UAGKXZ.c)
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x6999E6D9 (--0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z @ 0x6999EEB6 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __thiscall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **ppv)
{
  _DWORD *v3; // eax
  CPinnedListEnum *v4; // eax
  CPinnedListEnum *v5; // esi
  HRESULT v6; // edi
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *that[4]; // [esp+14h] [ebp-10h] BYREF

  that[0] = 0;
  *ppv = 0;
  that[3] = (void *)1;
  v3 = operator new(0x20u);
  if ( v3 )
    v4 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum(v3, this, 7);
  else
    v4 = 0;
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach((CPinnedListEnum **)that, v4);
  v5 = (CPinnedListEnum *)that[0];
  if ( !that[0] )
  {
    v6 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      (void *)v6,
      v8,
      v9,
      v10);
    v5 = (CPinnedListEnum *)that[0];
    goto LABEL_9;
  }
  v6 = QISearch(that[0], &stru_6982A1B0, &_GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)ppv);
  if ( v6 < 0 )
    goto LABEL_7;
  v6 = 0;
LABEL_9:
  if ( v5 )
    CPinnedListEnum::Release(v5);
  return v6;
}
