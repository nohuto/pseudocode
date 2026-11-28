/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AAIPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YGJPAPAUIPopupCommand@@AAI$$QAPAUIPopupCommandHandler@@@Z @ 0x101A96C1
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101AEF86 (-_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x101A9A18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  int v6; // edi
  _DWORD *v7; // edi
  _DWORD *v8; // ecx
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = a2;
  *a1 = 0;
  v4 = (_DWORD **)operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(v4);
  *v5 = &CActivationErrorPopupCommand::`vftable';
  v5[3] = 0;
  v5[4] = 0;
  v7 = (_DWORD *)*a3;
  v5[4] = (_DWORD *)*v10;
  if ( v5[3] != v7 )
  {
    v10 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    v8 = v5[3];
    v5[3] = v7;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v8 + 8))(*(_DWORD *)(*v8 + 8), v8);
  }
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
         **v5,
         v5,
         &_GUID_4452ce09_0488_4ca7_a896_c4f140907549,
         a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
