/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291
 * Callers:
 *     ?InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z @ 0x69C4D92A (-InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4 (-AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QAEJPAV1@@Z @ 0x69C4E9A8 (-SetComments@CXmlElement@@QAEJPAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C51350 (-s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 */

int __thiscall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        unsigned int a4,
        int a5)
{
  int v6; // eax
  int Instance; // esi
  bool v8; // zf
  const struct XMLPROP_ITEM *v9; // ebx
  HDPA *v10; // ecx
  int v11; // eax
  int v13; // [esp-8h] [ebp-28h]
  unsigned int v14; // [esp-4h] [ebp-24h]
  struct CXmlElement **v15; // [esp-4h] [ebp-24h]
  const struct XMLPROP_ITEM *v16; // [esp+0h] [ebp-20h]
  struct CUnmappedXmlStorage **v17; // [esp+4h] [ebp-1Ch]
  unsigned int v18[3]; // [esp+10h] [ebp-10h] BYREF
  int v19; // [esp+1Ch] [ebp-4h]

  v6 = *(_DWORD *)this;
  Instance = 0;
  if ( **(_DWORD **)this )
  {
    v8 = *(_DWORD *)(v6 + 8) == 0;
  }
  else
  {
    if ( !a5 )
      return Instance;
    v8 = *((_DWORD *)this + 6) == 0;
  }
  if ( !v8 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      v18[0] = 0;
      v9 = a2;
      v19 = 0;
      Instance = CUnmappedXmlStorage::s_CreateInstance(v16, v17);
      if ( Instance >= 0 )
      {
        v14 = v18[0];
        v13 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 2) = *(_DWORD *)(v18[0] + 8);
        Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v13 + 12))(
                     *(_DWORD *)(*(_DWORD *)v13 + 12),
                     v13,
                     v14);
      }
      v19 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
    }
    else
    {
      v9 = a2;
      v15 = (struct CXmlElement **)((char *)this + 8);
      v10 = *(HDPA **)(v6 + 8);
      if ( a2 )
        v11 = CXmlElement::AddChildMappedElem(v10, a2, v15);
      else
        v11 = CXmlElement::AddChildUnmappedElem((CXmlElement *)v10, a3, v15);
      Instance = v11;
    }
    if ( Instance >= 0 )
    {
      if ( v9 )
        *(_DWORD *)(*((_DWORD *)this + 2) + 24) = a4;
      if ( *(_DWORD *)(*(_DWORD *)this + 8) )
        return CXmlElement::SetComments(*((CXmlElement **)this + 2), *(struct CXmlElement **)(*(_DWORD *)this + 8));
    }
  }
  return Instance;
}
