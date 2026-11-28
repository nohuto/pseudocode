/*
 * XREFs of ?GetItemEDPState@CImmersiveOpenWithUI@@AAEJPA_N@Z @ 0x102850B0
 * Callers:
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x10285739 (-IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

int __thiscall CImmersiveOpenWithUI::GetItemEDPState(CImmersiveOpenWithUI *this, bool *a2)
{
  bool v2; // zf
  void *String; // eax
  void *v4; // esi
  const struct _tagpropertykey *v6; // [esp+0h] [ebp-1Ch]
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  unsigned __int16 **v8; // [esp+4h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  IShellItem v11; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+14h] [ebp-8h]
  int v13; // [esp+18h] [ebp-4h]
  int retaddr; // [esp+20h] [ebp+4h]

  v2 = (*((_DWORD *)this + 77) & 0x800) == 0;
  *a2 = 0;
  if ( v2 || !*((_DWORD *)this + 42) )
    return -2147467259;
  v11.lpVtbl = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  v11.lpVtbl = 0;
  String = (void *)IShellItem_GetString(&v11, v6, v8);
  v4 = String;
  if ( String == (void *)-2147023728 || (int)String >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      473,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ItemUtil.h",
      String,
      v7,
      v9,
      v10);
  if ( (int)v4 >= 0 )
  {
    v4 = 0;
    *a2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v11) ^ 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1714,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v4,
      v7,
      v9,
      v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return (int)v4;
}
