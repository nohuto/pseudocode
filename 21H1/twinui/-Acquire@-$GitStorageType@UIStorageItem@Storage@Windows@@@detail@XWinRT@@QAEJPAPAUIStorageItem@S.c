/*
 * XREFs of ?Acquire@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103F96F6
 * Callers:
 *     ?GetMany@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIStorageItem@Storage@5@PAI@Z @ 0x103FA1C0 (-GetMany@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@S.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FAF4A (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QA.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Acquire(_BYTE *this, _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = 0;
  if ( this[4] )
    return XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(a2);
  *a2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v2;
}
