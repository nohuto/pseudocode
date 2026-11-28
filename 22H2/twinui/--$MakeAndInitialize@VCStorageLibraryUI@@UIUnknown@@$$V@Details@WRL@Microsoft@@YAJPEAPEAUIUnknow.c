/*
 * XREFs of ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D037C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D20C0 (-CreateInstance@-$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004AEF0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1803D0CB4 (--0CStorageLibraryUI@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D19B4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1803D19B4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D4550 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISto_ea_1803D4550.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageLibraryUI,IUnknown,>(char **a1)
{
  CStorageLibraryUI *v2; // rax
  int CanCastTo; // ebx
  CStorageLibraryUI *v4; // rax
  CStorageLibraryUI *v5; // rbp
  char *v6; // rsi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r9

  *a1 = 0LL;
  v2 = (CStorageLibraryUI *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = CStorageLibraryUI::CStorageLibraryUI(v2);
  *a1 = 0LL;
  v5 = v4;
  v6 = (char *)v4 + 16;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v6;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, &GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03) )
    {
      *a1 = v6;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::CanCastTo(
                    v6 + 8,
                    v9,
                    a1);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_10:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release(v6);
  return (unsigned int)CanCastTo;
}
