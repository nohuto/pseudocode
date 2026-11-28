/*
 * XREFs of ?IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z @ 0x69AF3992
 * Callers:
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z @ 0x69AF3FCE (-Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z.c)
 *     ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888 (-GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_GetPrivateBuffer@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUnknown *a3,
        unsigned int *a4,
        const unsigned __int8 *const *a5)
{
  int v5; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  a3->__vftable = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_ed3071e9_f556_4c46_9294_6640c8c75281,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, struct IUnknown *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           a1,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
