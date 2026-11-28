/*
 * XREFs of ?_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIObjectArray@@@Z @ 0x69B8E3EE
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7 (-GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIObjectArray@@@Z @ 0x69B8E3EE (-_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIO.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIObjectArray@@@Z @ 0x69B8E3EE (-_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIO.c)
 */

int __userpurge _GetCurrentOrLegacyCollection@<eax>(
        int a1@<ecx>,
        struct IPublicationServicesListener *a2,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        IUnknown **ppunk,
        unsigned __int16 **a7,
        struct IObjectArray **a8)
{
  int PublicationIdentifier; // eax
  int CurrentOrLegacyCollection; // edi
  unsigned int v11; // kr00_4
  unsigned __int16 *v13; // [esp+0h] [ebp-234h]
  unsigned __int16 **v14; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-230h]
  struct IObjectArray **v16; // [esp+4h] [ebp-230h]
  IUnknown *punk; // [esp+20h] [ebp-214h] BYREF
  unsigned int v18; // [esp+24h] [ebp-210h] BYREF
  struct _GUID v19; // [esp+28h] [ebp-20Ch] BYREF

  *ppunk = 0;
  *(_DWORD *)a5 = 0;
  if ( (_BYTE)a4 )
    PublicationIdentifier = StringCchCopyW(260, (char *)&v19, (unsigned __int16 *)a3, (unsigned int)v13, v15);
  else
    PublicationIdentifier = GetPublicationIdentifier((va_list)a3, &v19, a5, v13, (unsigned int)v15);
  CurrentOrLegacyCollection = PublicationIdentifier;
  if ( PublicationIdentifier >= 0 )
  {
    CurrentOrLegacyCollection = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, struct IPublicationServicesListener *, struct _GUID *, _DWORD, IUnknown **))(*(_DWORD *)a1 + 20))(
                                  *(_DWORD *)(*(_DWORD *)a1 + 20),
                                  a1,
                                  L"ShellPublishing",
                                  a2,
                                  &v19,
                                  0,
                                  &punk);
    if ( CurrentOrLegacyCollection >= 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[1].QueryInterface)(
             punk->__vftable[1].QueryInterface,
             punk,
             &v18) >= 0
        && v18 )
      {
        v11 = wcslen((const unsigned __int16 *)&v19);
        CurrentOrLegacyCollection = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)&v19, v11, v11, (char **)a5);
        if ( CurrentOrLegacyCollection >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      else
      {
        CurrentOrLegacyCollection = -2147418113;
        if ( !(_BYTE)a4 )
          CurrentOrLegacyCollection = _GetCurrentOrLegacyCollection(
                                        a2,
                                        a3,
                                        (const unsigned __int16 *)1,
                                        a5,
                                        ppunk,
                                        v14,
                                        v16);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
  }
  return CurrentOrLegacyCollection;
}
