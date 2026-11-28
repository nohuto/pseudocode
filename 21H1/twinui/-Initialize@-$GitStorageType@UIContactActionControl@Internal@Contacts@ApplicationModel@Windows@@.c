/*
 * XREFs of ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021C9D9
 * Callers:
 *     ??$?0PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PAJ@Z @ 0x10219715 (--$-0PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitSto.c)
 *     ?ReplaceAll@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021D620 (-ReplaceAll@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CA92 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applic.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Initialize(
        _BYTE *this,
        _DWORD **a2)
{
  int v3; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v7; // [esp+8h] [ebp-4h] BYREF

  if ( !a2 )
    return 0;
  v3 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         &v7) < 0 )
  {
    v4 = operator new(8u);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 1;
      v4[1] = 0;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v3 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Initialize(a2);
      if ( v3 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v5);
      }
      else
      {
        *(_DWORD *)this = v5;
        this[4] = 1;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  else
  {
    this[4] = 0;
    *(_DWORD *)this = a2;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*a2)[1])((*a2)[1], a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v3;
}
