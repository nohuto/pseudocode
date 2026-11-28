/*
 * XREFs of ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64
 * Callers:
 *     ?_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z @ 0x698FD4AF (-_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A76E47 (-SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190 (-CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetKey@CAssocShellElement@@UAGJPBG@Z @ 0x698FDE30 (-SetKey@CAssocShellElement@@UAGJPBG@Z.c)
 *     ?SetFlags@CAssocShellElement@@UAGJK@Z @ 0x698FDE50 (-SetFlags@CAssocShellElement@@UAGJK@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge AssocElemCreateForClass2@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  void *Element; // eax
  int v10; // esi
  int (__stdcall *v11)(CAssocShellElement *__hidden, unsigned int); // esi
  int (__stdcall *v12)(CAssocShellElement *__hidden, const unsigned __int16 *); // esi
  int v13; // eax
  unsigned int v15; // [esp+0h] [ebp-2Ch]
  const char *v16; // [esp+4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-24h]
  CAssocShellElement *v18[5]; // [esp+18h] [ebp-14h] BYREF

  v18[0] = 0;
  *a5 = 0;
  v18[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  Element = (void *)AssocCreateElement(a2, &_GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, v18);
  v10 = (int)Element;
  if ( (int)Element < 0 )
    goto LABEL_9;
  v11 = *(int (__stdcall **)(CAssocShellElement *__hidden, unsigned int))(*(_DWORD *)v18[0] + 12);
  Element = (void *)(v11 == CAssocShellElement::SetFlags
                   ? CAssocShellElement::SetFlags(v18[0], (unsigned int)a3)
                   : ((int (__thiscall *)(_DWORD, CAssocShellElement *, const struct _GUID *))v11)(
                       *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                       v18[0],
                       a3));
  v10 = (int)Element;
  if ( (int)Element < 0
    || ((v12 = *(int (__stdcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_DWORD *)v18[0] + 20),
         v12 != CAssocShellElement::SetKey)
      ? (v13 = ((int (__thiscall *)(_DWORD, CAssocShellElement *, const unsigned __int16 *))v12)(
                 *(_DWORD *)(*(_DWORD *)v18[0] + 20),
                 v18[0],
                 a1))
      : (v13 = CAssocShellElement::SetKey(v18[0], a1)),
        (v10 = v13, v13 >= 0)
     && (Element = (void *)(**(int (__thiscall ***)(_DWORD, CAssocShellElement *, const unsigned __int16 *, _DWORD *))v18[0])(
                             **(_DWORD **)v18[0],
                             v18[0],
                             a4,
                             a5),
         v10 = (int)Element,
         (int)Element < 0)) )
  {
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
      Element,
      v15,
      v16,
      v17);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return v10;
}
