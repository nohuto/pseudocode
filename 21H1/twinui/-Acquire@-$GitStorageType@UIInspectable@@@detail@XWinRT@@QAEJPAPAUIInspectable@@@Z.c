/*
 * XREFs of ?Acquire@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z @ 0x102AB4F2
 * Callers:
 *     ?get_Value@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAUIInspectable@@@Z @ 0x102AE350 (-get_Value@-$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U-$DefaultLifetimeTraits@PAUHSTRI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z @ 0x102AD0D9 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspecta.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IInspectable>::Acquire(_BYTE *this, _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = 0;
  if ( this[4] )
    return XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(a2);
  *a2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v2;
}
