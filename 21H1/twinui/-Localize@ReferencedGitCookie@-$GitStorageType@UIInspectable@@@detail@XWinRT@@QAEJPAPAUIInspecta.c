/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z @ 0x102AD0D9
 * Callers:
 *     ?Lookup@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100B0900 (-Lookup@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collecti.c)
 *     ?Acquire@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z @ 0x102AB4F2 (-Acquire@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(_DWORD *this, _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
}
