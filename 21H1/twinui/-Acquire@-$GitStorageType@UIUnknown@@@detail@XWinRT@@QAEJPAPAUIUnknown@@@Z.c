/*
 * XREFs of ?Acquire@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10263D22
 * Callers:
 *     ?GetMany@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIUnknown@@PAI@Z @ 0x102642D0 (-GetMany@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Fo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264E70 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IUnknown>::Acquire(_BYTE *this, _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = 0;
  if ( this[4] )
    return XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(a2);
  *a2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v2;
}
