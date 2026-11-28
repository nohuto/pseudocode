/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AAEXXZ @ 0x103802CB (-_UpdateMainView@SharingUI@@AAEXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x103689AA (-FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     _WPP_SF_qddd@32 @ 0x10380572 (_WPP_SF_qddd@32.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

void __thiscall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int a2)
{
  struct DirectUI::Element **v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct DirectUI::Element **); // ecx
  int v5; // ecx
  int v6; // esi
  unsigned __int16 v7; // ax
  int v8; // edi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-1Ch]
  HINSTANCE v12; // [esp+4h] [ebp-18h]
  int v13; // [esp+Ch] [ebp-10h] BYREF
  int v14; // [esp+10h] [ebp-Ch]
  int v15; // [esp+14h] [ebp-8h]
  int v16; // [esp+18h] [ebp-4h] BYREF

  v13 = 0;
  v3 = (struct DirectUI::Element **)((char *)this + 168);
  v14 = 0;
  v15 = 0;
  FreeSharableItemDescriptor((LPVOID *)this + 42);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct DirectUI::Element **))(**((_DWORD **)this + 35) + 24);
  v6 = v4(v4, *((_DWORD *)this + 35), a2, v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      27,
      (int)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (char)this,
      v6);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v7 = StrToID(L"eSelectorButton");
  DirectUI::Element::FindDescendent(this, v7);
  v6 = DUI_SetDescendentElementText(*v3, 0, v11, v12);
  if ( v6 < 0 )
    goto LABEL_17;
  v8 = *((_DWORD *)this + 35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  v14 = -1;
  v15 = -1;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int *, int *))(*(_DWORD *)v8 + 32))(
         *(_DWORD *)(*(_DWORD *)v8 + 32),
         v8,
         a2,
         &v16,
         &v13);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), (char)this, a2, v6, v16);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v6 = v16;
  if ( v16 < 0 )
    goto LABEL_17;
  v6 = SharingUI::_EnumSharingTargets(this);
  if ( v6 < 0 )
    goto LABEL_17;
  v9 = StrToID(L"eMainView");
  Descendent = DirectUI::Element::FindDescendent(this, v9);
  SharingUI::_TransitionViewTo(this, Descendent, 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)PerfTrack_Share_InvokeToApplistShown_Stop,
      *((const unsigned __int16 **)this + 41));
  v6 = (int)SharingUI::HandleMinShareIfNecessary(this);
  if ( v6 < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage(this, v5, v6, v13, 1u);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
}
