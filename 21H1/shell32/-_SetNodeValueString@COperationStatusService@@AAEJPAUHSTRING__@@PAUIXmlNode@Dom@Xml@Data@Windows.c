/*
 * XREFs of ?_SetNodeValueString@COperationStatusService@@AAEJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlDocument@4567@@Z @ 0x69B2A5DA
 * Callers:
 *     ?_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x69B2AA4A (-_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A7954E (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

int __thiscall COperationStatusService::_SetNodeValueString(
        COperationStatusService *this,
        HSTRING a2,
        struct Windows::Data::Xml::Dom::IXmlNode *a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  int (__thiscall *v4)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _DWORD ***); // esi
  int v5; // esi
  int v7; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+18h] [ebp-18h] BYREF
  _DWORD **v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v9[0] = 0;
  v10 = 0;
  v4 = *(int (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _DWORD ***))(*(_DWORD *)a4 + 44);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  v5 = v4(v4, a4, a2, v9);
  if ( v5 >= 0 )
  {
    v8 = 0;
    LOBYTE(v10) = 1;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
           v9,
           (int *)&v8);
    if ( v5 >= 0 )
    {
      v7 = 0;
      LOBYTE(v10) = 2;
      v5 = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlNode *, unsigned int, int *))(*(_DWORD *)a3 + 88))(
             *(_DWORD *)(*(_DWORD *)a3 + 88),
             a3,
             v8,
             &v7);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v7);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  return v5;
}
