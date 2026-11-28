/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AAEJXZ @ 0x103A70DE
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@PAUISharedBitmap@@@Z @ 0x103A69B0 (-ImageLoaded@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@PAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x103A6CD0 (-SetImageSize@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 */

int __thiscall CSplashScreenUIController::_UpdateImage(CSplashScreenUIController *this)
{
  DirectUI::Element *v2; // ecx
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // ebx
  struct ISharedBitmap *v7; // eax
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v9; // esi
  DirectUI::Element *v11; // [esp+10h] [ebp-14h]
  unsigned int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]

  v2 = (DirectUI::Element *)*((_DWORD *)this + 10);
  if ( !v2 )
    return -2147418113;
  v3 = 0;
  if ( *((_DWORD *)this + 12) != *((_DWORD *)this + 11) )
  {
    v11 = v2;
    v12[0] = 0;
    DirectUI::Element::StartDefer(v2, v12);
    v13 = 0;
    v4 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v4);
    v6 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::SetVisible(Descendent, 0);
      *((_DWORD *)this + 12) = 5;
      if ( *((_DWORD *)this + 11) == 5
        || (CSplashScreenUIController::_LoadImageAsync(this),
            (v7 = (struct ISharedBitmap *)*((_DWORD *)this + *((_DWORD *)this + 11) + 13)) == 0) )
      {
LABEL_9:
        v13 = -1;
        if ( v12[0] )
        {
          DirectUI::Element::EndDefer(v11, v12[0]);
          v12[0] = 0;
        }
        return v3;
      }
      Graphic = DirectUI::Value::CreateGraphic(v7, 2u, 0xFFFFFFFF);
      v9 = Graphic;
      if ( Graphic )
      {
        DirectUI::Element::SetValue(
          v6,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
          1,
          Graphic);
        DirectUI::Value::Release(v9);
        DirectUI::Element::SetVisible(v6, 1);
        goto LABEL_9;
      }
    }
    v3 = -2147418113;
    goto LABEL_9;
  }
  return v3;
}
