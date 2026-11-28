/*
 * XREFs of ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z @ 0x101F8EC0 (-LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x101F9620 (-LogAttributionClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x101F9940 (-LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INP.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z @ 0x101FBD10 (-LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UAGJPAUIItem@@@Z @ 0x101FBF80 (-LogTemplateFallback@CConnectedSearchShellService@@UAGJPAUIItem@@@Z.c)
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x101FC420 (-LogWebLayoutChange@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FC5D0 (-LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportDa.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x1020E001 (-GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

HRESULT __userpurge LoggerHelpers::GetPropertiesFromItem@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        LoggerHelpers *this,
        PWSTR *a4,
        bool a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  HRESULT PropStringFromItem; // esi
  int *v10; // edx
  PWSTR v11; // eax
  struct IItem *v13; // [esp+0h] [ebp-20h]
  struct IItem *v14; // [esp+0h] [ebp-20h]
  const struct _tagpropertykey *v15; // [esp+4h] [ebp-1Ch]
  const struct _tagpropertykey *v16; // [esp+4h] [ebp-1Ch]
  unsigned __int16 **v17; // [esp+8h] [ebp-18h]
  unsigned __int16 **v18; // [esp+8h] [ebp-18h]
  PWSTR ppszOut; // [esp+10h] [ebp-10h] BYREF
  int v20; // [esp+14h] [ebp-Ch]
  int v21; // [esp+18h] [ebp-8h]
  int v22; // [esp+1Ch] [ebp-4h]

  v22 = a2;
  ppszOut = 0;
  v20 = 0;
  *(_DWORD *)this = 0;
  *a4 = 0;
  v21 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
  v20 = -1;
  v21 = -1;
  PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                         (int)PKEY_ConnectedSearch_ImpressionId,
                         a2,
                         &ppszOut,
                         v13,
                         v15,
                         v17);
  if ( PropStringFromItem >= 0 )
  {
    v10 = PKEY_ConnectedSearch_RegionId;
    if ( !a1 )
      v10 = PKEY_ConnectedSearch_TelemetryId;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem((int)v10, v22, a4, v14, v16, v18);
    if ( PropStringFromItem >= 0 )
    {
      v11 = ppszOut;
      ppszOut = 0;
      v21 = 0;
      v20 = 0;
      *(_DWORD *)this = v11;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
  return PropStringFromItem;
}
