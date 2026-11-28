/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AAEXPAUIWizardExtension@@PAPAU_PSP@@IPAI@Z @ 0x69A2B9A6
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A (-_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

void __thiscall CCDBurn::_AddExtensionToDPA(
        CCDBurn *this,
        IUnknown *punk,
        struct _PSP **a3,
        unsigned int a4,
        unsigned int *a5)
{
  IUnknown *v5; // edi
  unsigned int v6; // esi
  unsigned int v8; // [esp+14h] [ebp-8h] BYREF

  v5 = punk;
  if ( *a5 < 0x11 )
  {
    IUnknown_SetSite(punk, this != 0 ? (IUnknown *)this + 12 : 0);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct _PSP **, unsigned int, unsigned int *))punk->__vftable[1].QueryInterface)(
           punk->__vftable[1].QueryInterface,
           punk,
           &a3[*a5],
           17 - *a5,
           &v8) >= 0
      && v8 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 174), 0x7FFFFFFF, punk) != -1 )
      {
        *a5 += v8;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->AddRef)(punk->AddRef, punk);
        return;
      }
      v6 = 0;
      if ( v8 )
      {
        do
          DestroyPropertySheetPage(*(&a3[v6++] + *a5));
        while ( v6 < v8 );
        v5 = punk;
      }
    }
    IUnknown_SetSite(v5, 0);
  }
}
