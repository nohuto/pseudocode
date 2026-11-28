/*
 * XREFs of ?ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z @ 0x69BF0380
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetKeyArrayFromPropertyKeyStore@@YGJPAUIPropertyKeyStore@@PAPAU_tagpropertykey@@PAI@Z @ 0x69BF0515 (-GetKeyArrayFromPropertyKeyStore@@YGJPAUIPropertyKeyStore@@PAPAU_tagpropertykey@@PAI@Z.c)
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 */

HRESULT __userpurge ExpandAndResolveCondition@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct ICondition *a3,
        struct IPropertyKeyStore *a4,
        int a5,
        int a6,
        int a7,
        const unsigned __int16 *a8,
        const struct _GUID *a9,
        void **a10)
{
  void *v10; // ebx
  LPVOID v11; // esi
  HRESULT KeyArrayFromPropertyKeyStore; // edi
  int v13; // ecx
  struct _tagpropertykey **v15; // [esp+18h] [ebp-30h]
  unsigned int *v16; // [esp+1Ch] [ebp-2Ch]
  uintptr_t StackCookie; // [esp+24h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v19; // [esp+30h] [ebp-18h] BYREF
  _SYSTEMTIME SystemTime; // [esp+34h] [ebp-14h] BYREF

  v19 = a2;
  v10 = 0;
  v11 = 0;
  *(_DWORD *)a8 = 0;
  KeyArrayFromPropertyKeyStore = 0;
  HIDWORD(StackCookie) = 0;
  ppv = 0;
  if ( !a1 )
  {
LABEL_4:
    HIDWORD(StackCookie) = 0;
    if ( v11 )
    {
      KeyArrayFromPropertyKeyStore = CoCreateInstance(
                                       &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                                       0,
                                       1u,
                                       &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                                       &ppv);
      if ( KeyArrayFromPropertyKeyStore < 0 )
      {
LABEL_13:
        SafeRelease<IFolderFilter>((int *)&StackCookie + 1);
        goto LABEL_14;
      }
      KeyArrayFromPropertyKeyStore = ExpandWordWheelCondition(v10, v11, v19, ppv, 1, v13, (char *)&StackCookie + 4);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    else
    {
      IUnknown_Set((IUnknown **)&StackCookie + 1, a2);
    }
    if ( KeyArrayFromPropertyKeyStore >= 0 )
    {
      GetLocalTime(&SystemTime);
      KeyArrayFromPropertyKeyStore = CoCreateInstance(
                                       &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                                       0,
                                       1u,
                                       &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                                       &ppv);
      if ( KeyArrayFromPropertyKeyStore >= 0 )
      {
        KeyArrayFromPropertyKeyStore = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, _SYSTEMTIME *, void **))(*(_DWORD *)ppv + 24))(
                                         *(_DWORD *)(*(_DWORD *)ppv + 24),
                                         ppv,
                                         HIDWORD(StackCookie),
                                         128,
                                         &SystemTime,
                                         &v19);
        if ( KeyArrayFromPropertyKeyStore >= 0 )
        {
          KeyArrayFromPropertyKeyStore = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v19)(
                                           **(_DWORD **)v19,
                                           v19,
                                           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                           a8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    goto LABEL_13;
  }
  v10 = (void *)HIDWORD(StackCookie);
  KeyArrayFromPropertyKeyStore = GetKeyArrayFromPropertyKeyStore((struct IPropertyKeyStore *)&ppv, v15, v16);
  if ( KeyArrayFromPropertyKeyStore >= 0 )
  {
    v11 = ppv;
    a2 = (IUnknown *)v19;
    goto LABEL_4;
  }
LABEL_14:
  LocalFree(v10);
  return KeyArrayFromPropertyKeyStore;
}
