/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B
 * Callers:
 *     ?Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DE56 (-Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1CXPContext@@QAE@XZ @ 0x69C4BEA4 (--1CXPContext@@QAE@XZ.c)
 *     ?InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z @ 0x69C4D92A (-InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 */

int __thiscall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // ebx
  struct COpenMetadataProp *v7; // ebx
  int v9; // [esp+10h] [ebp-48h]
  IUnknown *v11[9]; // [esp+1Ch] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+40h] [ebp-18h] BYREF
  __int16 v13; // [esp+44h] [ebp-14h]
  int v14; // [esp+54h] [ebp-4h]

  memset(v11, 0, sizeof(v11));
  IUnknown_Set(&v11[7], 0);
  v14 = 0;
  v3 = CXPContext::InitForReading(v11, *(CXmlIndexMap ***)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 1);
    *(_DWORD *)this = v11;
    v5 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 80))(*(_DWORD *)(*(_DWORD *)v4 + 80), v4);
    pv = 0;
    v9 = v5;
    v13 = 31;
    v6 = 1;
    LOBYTE(v14) = 1;
    if ( !a2 || *((_DWORD *)a2 + 1) != 5 )
      v6 = 0;
    if ( !v3 )
    {
      v7 = v6 != 0 ? (struct COpenMetadataProp *)&pv : 0;
      v3 = XmlToPropsEngine::_ProcessAttributes(this, v7);
      if ( !v3 && !v9 )
        v3 = XmlToPropsEngine::_ProcessElementChildren(this, a2, v7);
    }
    *(_DWORD *)this = **(_DWORD **)this;
    LOBYTE(v14) = 2;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v11);
  return v3;
}
