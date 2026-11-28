/*
 * XREFs of ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8
 * Callers:
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7 (-GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8B42E (-GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge GetUsersFilesDescriptionFromPayload@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IObjectCollection *a5,
        const struct _GUID *a6,
        void **a7)
{
  int ObjectCollectionFromMessagePayload; // edi
  const unsigned __int16 *v10; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-1Ch]
  struct IObjectCollection **v12; // [esp+4h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-18h]
  unsigned __int16 *v15; // [esp+14h] [ebp-8h] BYREF

  a5->lpVtbl = 0;
  ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                         (int)&GUID_NULL,
                                         a3,
                                         (const unsigned __int16 *)&v15,
                                         v10,
                                         v12);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = GetUsersFilesDescription(a1, a2, v15, a4, a5, v11, v13);
    (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return ObjectCollectionFromMessagePayload;
}
