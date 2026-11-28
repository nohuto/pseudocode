/*
 * XREFs of ?CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z @ 0x69D01626
 * Callers:
 *     ?Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69AA8840 (-Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?LocaleNameToLCIDWithFallback@@YGKPBGK@Z @ 0x69D01DBD (-LocaleNameToLCIDWithFallback@@YGKPBGK@Z.c)
 *     _SHGetInputLanguageTag@4 @ 0x69D10AF1 (_SHGetInputLanguageTag@4.c)
 */

HRESULT __userpurge CreateConditionForPCSettingsQuery@<eax>(
        const unsigned __int16 *a1@<edx>,
        unsigned int a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct ICondition **a5)
{
  int v5; // eax
  HRESULT v6; // esi
  LPVOID v7; // esi
  int v8; // edi
  unsigned int v9; // eax
  int v11; // [esp-8h] [ebp-28h]
  int v12; // [esp-4h] [ebp-24h]
  char *v13; // [esp+Ch] [ebp-14h] BYREF
  int v14; // [esp+10h] [ebp-10h]
  int v15; // [esp+14h] [ebp-Ch]
  unsigned int v16; // [esp+18h] [ebp-8h]
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  v16 = a2;
  *(_DWORD *)a3 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( a1 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v13,
           a1,
           0xFFFFFFFF);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    v5 = SHGetInputLanguageTag(&v13);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v6 = CoCreateInstance(&CLSID_StructuredQueryHelper, 0, 1u, &_GUID_b3ddac23_10ba_4407_98de_f5fef5db4629, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      v8 = *(_DWORD *)ppv;
      v9 = LocaleNameToLCIDWithFallback(
             (const unsigned __int16 *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (unsigned int)a3);
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, unsigned int, int, int))(v8 + 12))(
             *(_DWORD *)(v8 + 12),
             v7,
             v16,
             v9,
             v11,
             v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v13);
  return v6;
}
