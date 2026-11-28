/*
 * XREFs of ?Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DDFB
 * Callers:
 *     ?Save@CPublishBase@@UAGJPAUIStream@@H@Z @ 0x69C4E8A0 (-Save@CPublishBase@@UAGJPAUIStream@@H@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AAEJPAUIUnknown@@PAPAG@Z @ 0x69C9EA14 (-_WriteFragmentToString@COpenSearchLocationCreator@@AAEJPAUIUnknown@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z @ 0x699A2888 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1CXPContext@@QAE@XZ @ 0x69C4BEA4 (--1CXPContext@@QAE@XZ.c)
 */

int __thiscall PropsToXmlEngine::Process(
        PropsToXmlEngine *this,
        struct IXmlWriter *a2,
        const struct XMLPROP_ITEM *a3,
        struct IUnknown *punk)
{
  int v5; // esi
  _DWORD v7[13]; // [esp+10h] [ebp-34h] BYREF

  memset(v7, 0, 0x24u);
  IUnknown_Set((IUnknown **)&v7[7], punk);
  v7[12] = 0;
  *((_DWORD *)this + 1) = a2;
  v7[1] = a3;
  *(_DWORD *)this = v7;
  v5 = PropsToXmlEngine::_WriteNode(this, a3, 0, 0, 0);
  CXPContext::~CXPContext((CXPContext *)v7);
  return v5;
}
