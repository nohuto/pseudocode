/*
 * XREFs of ??0CStoreHandler@@QAE@PAUIAssociationElement@@@Z @ 0x10283C3B
 * Callers:
 *     ??$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoreHandler@@@12@$$QAPAUIAssociationElement@@@Z @ 0x1028311D (--$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCStoreHan.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CStoreHandler *__thiscall CStoreHandler::CStoreHandler(CStoreHandler *this, struct IAssociationElement *a2)
{
  int v3; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(this);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler>::`vftable';
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  *(_DWORD *)this = &CStoreHandler::`vftable';
  *((_DWORD *)this + 3) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
