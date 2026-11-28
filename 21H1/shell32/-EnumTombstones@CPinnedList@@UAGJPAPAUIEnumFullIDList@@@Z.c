/*
 * XREFs of ?EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x6999F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ??0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x6999E6D9 (--0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  int v4; // esi
  int v6; // [esp+0h] [ebp-2Ch]
  int v7; // [esp+4h] [ebp-28h]
  unsigned int v8; // [esp+8h] [ebp-24h]
  const char *v9; // [esp+Ch] [ebp-20h]
  int v10; // [esp+10h] [ebp-1Ch]
  void *v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  v11[0] = 0;
  v12 = 1;
  v2 = operator new(0x20u);
  if ( v2 )
    v3 = CPinnedListEnum::CPinnedListEnum(v2, (char *)this - 16, 1);
  else
    v3 = 0;
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(v11, (int)v3);
  if ( v11[0] )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IEnumFullIDList **))v11[0])(
           **(_DWORD **)v11[0],
           v11[0],
           &_GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           a2);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp", (void *)v4, v8, v9, v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v11);
  return v4;
}
