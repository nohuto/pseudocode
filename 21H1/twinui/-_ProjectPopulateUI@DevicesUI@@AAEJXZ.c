/*
 * XREFs of ?_ProjectPopulateUI@DevicesUI@@AAEJXZ @ 0x104043EA
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z @ 0x10403C60 (-_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_AddSecondScreenTile@DevicesUI@@AAEJXZ @ 0x10403022 (-_AddSecondScreenTile@DevicesUI@@AAEJXZ.c)
 */

int __thiscall DevicesUI::_ProjectPopulateUI(DirectUI::Element **this)
{
  HINSTANCE v2; // ecx
  HINSTANCE v3; // ecx
  int v4; // eax
  const unsigned __int16 **v6; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 **v7; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v8; // [esp+4h] [ebp-28h]
  unsigned __int16 *v9; // [esp+4h] [ebp-28h]
  const unsigned __int16 *v10[3]; // [esp+Ch] [ebp-20h] BYREF
  const unsigned __int16 *v11[3]; // [esp+18h] [ebp-14h] BYREF
  unsigned int v12; // [esp+24h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+28h] [ebp-4h] BYREF

  DirectUI::Element::SetLayoutPos(this[76], -3);
  memset(v10, 0, sizeof(v10));
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x2562u,
         (HMODULE)&_ImageBase,
         v2,
         (const WCHAR **)&v12,
         &v13,
         v6,
         v8)
    && Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         v10,
         (unsigned __int16 *)v12,
         (unsigned int *)v13) >= 0 )
  {
    DirectUI::Element::SetContentString(this[77], v10[0]);
  }
  memset(v11, 0, sizeof(v11));
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x2596u,
         (HMODULE)&_ImageBase,
         v3,
         (const WCHAR **)&v12,
         &v13,
         v7,
         v9)
    && Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         v11,
         (unsigned __int16 *)v12,
         (unsigned int *)v13) >= 0 )
  {
    DirectUI::Element::SetContentString(this[78], v11[0]);
  }
  v4 = (*(int (__thiscall **)(_DWORD, DirectUI::Element *, DirectUI::Element *))(*(_DWORD *)this[113] + 40))(
         *(_DWORD *)(*(_DWORD *)this[113] + 40),
         this[113],
         this[80]);
  if ( v4 >= 0 )
  {
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD, DirectUI::Element *))(*(_DWORD *)this[113] + 24))(
           *(_DWORD *)(*(_DWORD *)this[113] + 24),
           this[113]) )
    {
      DevicesUI::_AddSecondScreenTile((DevicesUI *)this);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(
      11,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v11);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v10);
  return 0;
}
