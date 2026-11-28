/*
 * XREFs of ?MoveInto@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264F09
 * Callers:
 *     ?GetMany@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIUnknown@@PAI@Z @ 0x102642D0 (-GetMany@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Fo.c)
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264E70 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IUnknown>::MoveInto(int this, _DWORD *a2)
{
  int v3; // edi
  bool v4; // zf
  _DWORD *v5; // ecx

  v3 = 0;
  v4 = *(_BYTE *)(this + 4) == 0;
  v5 = *(_DWORD **)this;
  if ( v4 )
  {
    *a2 = v5;
    *(_DWORD *)this = 0;
  }
  else
  {
    v3 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(v5, a2);
    if ( v3 >= 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(*(_DWORD *)this);
      *(_DWORD *)this = 0;
      *(_BYTE *)(this + 4) = 0;
    }
  }
  return v3;
}
