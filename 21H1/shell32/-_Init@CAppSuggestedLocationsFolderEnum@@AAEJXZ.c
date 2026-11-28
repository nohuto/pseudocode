/*
 * XREFs of ?_Init@CAppSuggestedLocationsFolderEnum@@AAEJXZ @ 0x698F0B0F
 * Callers:
 *     ?Next@CAppSuggestedLocationsFolderEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698F0AD0 (-Next@CAppSuggestedLocationsFolderEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z @ 0x698F0C6C (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppSuggestedLocationsFolderEnum::_Init(CAppSuggestedLocationsFolderEnum *this)
{
  int v2; // edi
  HDSA v3; // eax
  struct IEnumUnknown *StackCookie; // [esp+30h] [ebp-14h] BYREF
  int StackCookie_4; // [esp+34h] [ebp-10h] BYREF
  struct IEnumUnknown *v7; // [esp+38h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+3Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 5) = 1;
    v3 = DSA_Create(8, 6);
    *((_DWORD *)this + 4) = v3;
    if ( v3 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
             &ppvOut) >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))ppvOut)(
               **(_DWORD **)ppvOut,
               ppvOut,
               &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
               &StackCookie_4) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, struct IEnumUnknown **))(*(_DWORD *)StackCookie_4 + 36))(
                 *(_DWORD *)(*(_DWORD *)StackCookie_4 + 36),
                 StackCookie_4,
                 1,
                 &_GUID_00000100_0000_0000_c000_000000000046,
                 &v7) >= 0 )
          {
            StackCookie = (struct IEnumUnknown *)CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(
                                                   this,
                                                   v7,
                                                   (unsigned int *)this + 7);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IEnumUnknown *))v7->Release)(
              v7->Release,
              v7);
            if ( (int)StackCookie >= 0
              && (*(int (__thiscall **)(_DWORD, int, int, GUID *, struct IEnumUnknown **))(*(_DWORD *)StackCookie_4 + 36))(
                   *(_DWORD *)(*(_DWORD *)StackCookie_4 + 36),
                   StackCookie_4,
                   2,
                   &_GUID_00000100_0000_0000_c000_000000000046,
                   &StackCookie) >= 0 )
            {
              CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, StackCookie, (unsigned int *)this + 7);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IEnumUnknown *))StackCookie->Release)(
                StackCookie->Release,
                StackCookie);
            }
          }
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)StackCookie_4 + 8))(
            *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
            StackCookie_4);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v2;
}
