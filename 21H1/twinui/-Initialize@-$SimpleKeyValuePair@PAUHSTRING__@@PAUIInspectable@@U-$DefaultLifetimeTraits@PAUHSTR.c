/*
 * XREFs of ?Initialize@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@AAEJABQAUHSTRING__@@ABV?$GitStorageType@UIInspectable@@@detail@XWinRT@@@Z @ 0x102ACEAF
 * Callers:
 *     ?Make@?$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@SGJABQAUHSTRING__@@ABV?$GitStorageType@UIInspectable@@@detail@XWinRT@@PAPAV12345@@Z @ 0x102AD2D2 (-Make@-$SimpleKeyValuePair@PAUHSTRING__@@PAUIInspectable@@U-$DefaultLifetimeTraits@PAUHSTRING__@.c)
 * Callees:
 *     ?Destroy@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXXZ @ 0x100A6C7D (-Destroy@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXXZ.c)
 *     ?Duplicate@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXV123@@Z @ 0x100AFB97 (-Duplicate@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEXV123@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0PAUHSTRING__@@@?$AutoValue@PAUHSTRING__@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUHSTRING__@@PAJ@Z @ 0x10267CB5 (--$-0PAUHSTRING__@@@-$AutoValue@PAUHSTRING__@@U-$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@C.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::Initialize(
        _DWORD *this,
        HSTRING *a2,
        int a3)
{
  int v4; // esi
  HSTRING v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v9; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h] BYREF
  HSTRING string; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v10 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    a2,
    &v10);
  v12 = 0;
  v4 = v10;
  if ( v10 >= 0 )
  {
    v9 = 0;
    LOBYTE(v10) = 0;
    XWinRT::detail::GitStorageType<IInspectable>::Duplicate(&v9, *(volatile signed __int32 **)a3, *(_DWORD *)(a3 + 4));
    v5 = (HSTRING)this[8];
    v4 = 0;
    this[8] = string;
    v6 = this[10];
    string = v5;
    v7 = this[9];
    this[9] = v9;
    this[10] = v10;
    v9 = v7;
    v10 = v6;
    LOBYTE(v12) = 1;
    XWinRT::detail::GitStorageType<IInspectable>::Destroy(&v9);
  }
  WindowsDeleteString(string);
  return v4;
}
