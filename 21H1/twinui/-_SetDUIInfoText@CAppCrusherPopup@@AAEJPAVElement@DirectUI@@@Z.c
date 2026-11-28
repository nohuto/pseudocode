/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z @ 0x101B3F16
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B3E73 (-_SetDUIContent@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z @ 0x101B378D (-GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __thiscall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, struct DirectUI::Element *a2)
{
  int TemplateStringForTaskCompletionFlags; // esi
  int v4; // ecx
  const unsigned __int16 *v5; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-434h]
  HINSTANCE v8; // [esp+4h] [ebp-430h]
  int v9; // [esp+Ch] [ebp-428h] BYREF
  int v10; // [esp+10h] [ebp-424h]
  int v11; // [esp+14h] [ebp-420h]
  unsigned __int16 v12[260]; // [esp+18h] [ebp-41Ch] BYREF
  unsigned __int16 v13[262]; // [esp+220h] [ebp-214h] BYREF

  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(this);
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    v4 = *((_DWORD *)this + 9);
    v10 = -1;
    v11 = -1;
    v9 = 0;
    TemplateStringForTaskCompletionFlags = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 188))(
                                             *(_DWORD *)(*(_DWORD *)v4 + 188),
                                             v4,
                                             &v9);
    if ( TemplateStringForTaskCompletionFlags >= 0 )
    {
      TemplateStringForTaskCompletionFlags = StringCchPrintfW(v12, 0x104u, v13, v9, v9);
      if ( TemplateStringForTaskCompletionFlags >= 0 )
        TemplateStringForTaskCompletionFlags = DUI_SetDescendentElementTextAndAccName(
                                                 (struct DirectUI::Element *)v12,
                                                 v5,
                                                 v7,
                                                 v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  }
  return TemplateStringForTaskCompletionFlags;
}
