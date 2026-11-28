/*
 * XREFs of ??_GCUserChoice@@QAEPAXI@Z @ 0x69A6DB2E
 * Callers:
 *     ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75 (-GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUserChoice *__thiscall CUserChoice::`scalar deleting destructor'(CUserChoice *this, unsigned int a2)
{
  void *v3; // eax
  void *v4; // eax

  v3 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  CoTaskMemFree(v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
  v4 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}
