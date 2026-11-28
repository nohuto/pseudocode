/*
 * XREFs of ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ @ 0x69A6EBB5
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__thiscall CAssocProgidElement::MapProgIdToAppToAppDefault(const unsigned __int16 **this)
{
  HKEY *v2; // eax
  LSTATUS v3; // eax
  bool v4; // sf
  void *inited; // esi
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  LSTATUS (__stdcall *v10)(HKEY); // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  _DWORD v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v11 = 0;
  v13 = 0;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v11);
  v3 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0, 0x20019u, v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( v4 )
  {
    inited = (void *)CAssocProgidElement::_MapProgIdToUserDefault(this);
    if ( (int)inited < 0 )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        inited,
        v7,
        v8,
        v9);
      goto LABEL_15;
    }
  }
  else if ( StrCmpICW(this[6], L"http") )
  {
    if ( StrCmpICW(this[6], L"https") )
    {
      inited = (void *)CAssocProgidElement::_MapProgIdToUserDefault(this);
      if ( (int)inited < 0 )
        goto LABEL_13;
    }
    else
    {
      inited = (void *)CAssocProgidElement::_InitProgid(
                         (CAssocProgidElement *)this,
                         L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es",
                         0);
      if ( (int)inited < 0 )
        goto LABEL_13;
    }
  }
  else
  {
    inited = (void *)CAssocProgidElement::_InitProgid(
                       (CAssocProgidElement *)this,
                       L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v",
                       0);
    if ( (int)inited < 0 )
      goto LABEL_13;
  }
  inited = 0;
LABEL_15:
  v13 = -1;
  if ( v11 )
  {
    v12[0] = v11;
    v10 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, v12);
  }
  return inited;
}
