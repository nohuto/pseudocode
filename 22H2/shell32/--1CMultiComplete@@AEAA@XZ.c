/*
 * XREFs of ??1CMultiComplete@@AEAA@XZ @ 0x18049D7A8
 * Callers:
 *     ?Release@CMultiComplete@@UEAAKXZ @ 0x18049E3F0 (-Release@CMultiComplete@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18049D688 (--1CEnumJobInfo@@UEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18049DDC0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18049DE60 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18049EBD0 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultiComplete::~CMultiComplete(CMultiComplete *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMultiComplete::`vftable'{for `IMultiComplete'};
  *((_QWORD *)this + 1) = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
  --g_cMCObjects;
  LocalFree(*((HLOCAL *)this + 10));
  CMultiComplete::Destroy(this);
  v2 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 25) = 0LL;
  }
  MCENUMRESULTS::Destroy((CMultiComplete *)((char *)this + 176));
  --g_cMCObjects;
  CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
  CJobInfo::Stop((CMultiComplete *)((char *)this + 120));
  CoTaskMemFree(*((LPVOID *)this + 19));
  CEnumJobInfo::~CEnumJobInfo((CMultiComplete *)((char *)this + 120));
  CEnumJobInfo::~CEnumJobInfo((CMultiComplete *)((char *)this + 88));
}
