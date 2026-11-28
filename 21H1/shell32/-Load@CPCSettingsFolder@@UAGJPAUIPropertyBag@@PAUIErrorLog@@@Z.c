/*
 * XREFs of ?Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69AA8840
 * Callers:
 *     ?Load@CPCSettingsFolder@@W7AGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x699AABD0 (-Load@CPCSettingsFolder@@W7AGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 *     ?CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z @ 0x69D01626 (-CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAPAG1@Z @ 0x69D01B7D (-GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAPAG1@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAW4Type@PCSetting@@PAPAUICondition@@@Z @ 0x69D01BFA (-GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAW4Type@PCSetting@@PAPAUICondition@@@Z.c)
 */

int __stdcall CPCSettingsFolder::Load(CPCSettingsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int PCSettingsQueryFromPropertyBag; // esi
  enum PCSetting::Type *v5; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v6; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-3Ch]
  struct ICondition **v8; // [esp+4h] [ebp-38h]
  unsigned __int16 **v9; // [esp+4h] [ebp-38h]
  struct ICondition **v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+10h] [ebp-2Ch] BYREF
  int v12; // [esp+14h] [ebp-28h]
  int v13; // [esp+18h] [ebp-24h]
  PWSTR v14; // [esp+1Ch] [ebp-20h] BYREF
  int v15; // [esp+20h] [ebp-1Ch]
  int v16; // [esp+24h] [ebp-18h]
  IPropertyBag ppv; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  ppv.__vftable = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  if ( GetPCSettingsQueryFromPropertyBag(&ppv, v5, v8) >= 0 )
    goto LABEL_5;
  *((_DWORD *)this + 12) = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  LOBYTE(v18) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  v15 = -1;
  v16 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  PCSettingsQueryFromPropertyBag = GetPCSettingsQueryFromPropertyBag(&v14, v6, v9);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    PCSettingsQueryFromPropertyBag = CreateConditionForPCSettingsQuery((const unsigned __int16 *)&ppv, v7, v10);
  }
  LOBYTE(v18) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  LOBYTE(v18) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  LOBYTE(v18) = 0;
  if ( PCSettingsQueryFromPropertyBag >= 0 )
LABEL_5:
    PCSettingsQueryFromPropertyBag = CPCSettingsFolder::_SetCondition(
                                       (CPCSettingsFolder *)((char *)this - 4),
                                       (struct ICondition *)ppv.__vftable);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return PCSettingsQueryFromPropertyBag;
}
