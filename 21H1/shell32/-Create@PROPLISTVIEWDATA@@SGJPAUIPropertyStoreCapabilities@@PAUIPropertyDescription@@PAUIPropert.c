/*
 * XREFs of ?Create@PROPLISTVIEWDATA@@SGJPAUIPropertyStoreCapabilities@@PAUIPropertyDescription@@PAUIPropertyValue@@PAPAU1@@Z @ 0x69B3FB88
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge PROPLISTVIEWDATA::Create@<eax>(
        IUnknown *a1@<edx>,
        void *a2@<ecx>,
        IUnknown *punk,
        struct IPropertyDescription *a4,
        struct IPropertyValue *a5,
        struct PROPLISTVIEWDATA **a6)
{
  int result; // eax
  IUnknown **v8; // edi
  int v9; // ecx
  bool v10; // al
  bool v11; // al
  size_t v12; // [esp-4h] [ebp-4Ch]
  unsigned int v13; // [esp+0h] [ebp-48h]
  void **v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+10h] [ebp-38h]
  IUnknown *v16; // [esp+14h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-30h] BYREF
  unsigned int v18[5]; // [esp+1Ch] [ebp-2Ch] BYREF
  IID Buf1; // [esp+30h] [ebp-18h] BYREF
  IUnknown **ppunk; // [esp+40h] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  ppv = a2;
  result = CTLocalAllocPolicy::Alloc(64, (void *)0x18, &ppunk, v13, v14);
  if ( result < 0 )
    return result;
  v8 = ppunk;
  IUnknown_Set(ppunk, a1);
  IUnknown_Set(v8 + 2, punk);
  *((_BYTE *)v8 + 20) = 0;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, IUnknown ***))a1->__vftable[2].Release)(
    a1->__vftable[2].Release,
    a1,
    514,
    &ppunk);
  v9 = (unsigned __int8)ppunk & 2;
  *((_BYTE *)v8 + 21) = v9 != 0;
  if ( v9 )
  {
    v11 = ((unsigned __int16)ppunk & 0x200) != 0;
    goto LABEL_6;
  }
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))a1->__vftable[1].QueryInterface)(
         a1->__vftable[1].QueryInterface,
         a1,
         v18) >= 0 )
  {
    v10 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 12))(
            *(_DWORD *)(*(_DWORD *)ppv + 12),
            ppv,
            v18) != 0;
    *((_BYTE *)v8 + 21) = v10;
    v11 = !v10;
LABEL_6:
    *((_BYTE *)v8 + 22) = v11;
  }
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, IUnknown **))a1->QueryInterface)(
             a1->QueryInterface,
             a1,
             &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
             &v16);
  v15 = result;
  if ( result >= 0 )
  {
    IUnknown_Set(v8 + 1, v16);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, IID *))v16->__vftable[1].QueryInterface)(
           v16->__vftable[1].QueryInterface,
           v16,
           0,
           &Buf1) >= 0 )
    {
      LODWORD(v12) = 16;
      if ( memcmp(&Buf1, &GUID_NULL, v12) )
      {
        if ( CoCreateInstance(&Buf1, 0, 1u, &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, IUnknown *, _DWORD))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 v16,
                 0) >= 0 )
            (**(void (__thiscall ***)(_DWORD, LPVOID, GUID *, int))ppv)(
              **(_DWORD **)ppv,
              ppv,
              &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
              (int)(v8 + 4));
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v16->Release)(v16->Release, v16);
    result = v15;
  }
  a4->lpVtbl = (struct IPropertyDescriptionVtbl *)v8;
  return result;
}
