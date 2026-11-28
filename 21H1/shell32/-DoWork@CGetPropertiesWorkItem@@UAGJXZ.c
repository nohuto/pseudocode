/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UAGJXZ @ 0x698BFC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@@Z @ 0x698BC8B2 (-_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@@Z @ 0x698C2D89 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDes.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AAEJPAPAUIPropertyStore@@@Z @ 0x698C2E5C (-_InitializeWork@CGetPropertiesWorkItem@@AAEJPAPAUIPropertyStore@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CGetPropertiesWorkItem::DoWork(void *ecx0, CGetPropertiesWorkItem *this)
{
  int v2; // edi
  int v3; // ecx
  struct IUnknown **v5; // [esp+0h] [ebp-48h]
  struct IUnknown *v6; // [esp+4h] [ebp-44h]
  struct IPropertyDescriptionList *v7; // [esp+10h] [ebp-38h] BYREF
  struct IPropertyStore *v8; // [esp+14h] [ebp-34h] BYREF
  _BYTE v9[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v10[28]; // [esp+28h] [ebp-20h] BYREF
  int v11; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(ecx0, 1, v10);
  v8 = 0;
  v11 = 0;
  v2 = CGetPropertiesWorkItem::_InitializeWork(this, &v8);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( CFrameWorkItem::_ShouldContinue(this) )
  {
    v7 = 0;
    LOBYTE(v11) = 1;
    v2 = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(this, v8, &v7);
    if ( v2 >= 0 && CFrameWorkItem::_ShouldContinue(this) )
      CGetPropertiesWorkItem::_CachePropertyList(this, v8, v7);
    LOBYTE(v11) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  }
  if ( v2 < 0 || !CFrameWorkItem::_ShouldContinue(this) )
LABEL_14:
    ATL::AtlComPtrAssign(v5, v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v3, 1, v9);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return v2;
}
