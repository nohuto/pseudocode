/*
 * XREFs of ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D2047
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UAGJIPAUEventRegistrationToken@@@Z @ 0x102CCBC0 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UAGJIPAUEventRegistrationToke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_585093a49dc58d11f3ade32a349a015c___ @ 0x102C9BC7 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___i.c)
 */

int __thiscall ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(char *this, int a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = *(_DWORD *)std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_585093a49dc58d11f3ade32a349a015c___(
                    (std::_Ref_count_base *)&v7,
                    **((_DWORD ***)this + 54),
                    *((_DWORD **)this + 54),
                    a2);
  if ( v4 == *((_DWORD *)this + 54) )
  {
    wil::details::in1diag3::Return_Hr(
      2046,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)0x80070490,
      v6,
      v7,
      savedregs);
    return -2147023728;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, (int *)(v4 + 16));
    return 0;
  }
}
