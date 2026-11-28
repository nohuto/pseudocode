/*
 * XREFs of ??0CallingAppHandler@@QAE@XZ @ 0x10283CA5
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAssocHandler@@$$QAPAG@Z @ 0x10283233 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAss.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@WRL@Microsoft@@QAE@XZ @ 0x10283964 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAssocHandler@@UIObjectWithAppUserMod.c)
 */

CallingAppHandler *__thiscall CallingAppHandler::CallingAppHandler(CallingAppHandler *this)
{
  CallingAppHandler *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>(this);
  *(_DWORD *)this = &CallingAppHandler::`vftable';
  result = this;
  *((_DWORD *)this + 1) = &CallingAppHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_DWORD *)this + 2) = &CallingAppHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithShellItem>'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return result;
}
