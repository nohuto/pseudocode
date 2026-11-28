/*
 * XREFs of ??_GCUnmappedXmlStorage@@AAEPAXI@Z @ 0x69C4C21B
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UAGKXZ @ 0x69C4E150 (-Release@CUnmappedXmlStorage@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UAEPAXI@Z @ 0x69C4BFB0 (--_ECMappedXmlElement@@UAEPAXI@Z.c)
 */

CUnmappedXmlStorage *__thiscall CUnmappedXmlStorage::`scalar deleting destructor'(
        CUnmappedXmlStorage *this,
        unsigned int a2)
{
  CMappedXmlElement *v3; // ecx

  v3 = (CMappedXmlElement *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CUnmappedXmlStorage::`vftable';
  if ( v3 )
    CMappedXmlElement::`vector deleting destructor'(v3, 1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  operator delete(this);
  return this;
}
