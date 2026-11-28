/*
 * XREFs of ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18024805C
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180068FD8 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocProgidElement::MapProgIdToAppToAppDefault(LPCWSTR *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0, 0x20019u, &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( v3 )
  {
    inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2245LL;
      goto LABEL_14;
    }
  }
  else if ( StrCmpICW(this[6], L"http") )
  {
    if ( StrCmpICW(this[6], L"https") )
    {
      inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
      v5 = inited;
      if ( inited < 0 )
      {
        v6 = 2240LL;
        goto LABEL_14;
      }
    }
    else
    {
      inited = CAssocProgidElement::_InitProgid(
                 (CAssocProgidElement *)this,
                 (char *)L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es",
                 0);
      v5 = inited;
      if ( inited < 0 )
      {
        v6 = 2236LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    inited = CAssocProgidElement::_InitProgid(
               (CAssocProgidElement *)this,
               (char *)L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v",
               0);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2232LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)inited);
      goto LABEL_16;
    }
  }
  v5 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
