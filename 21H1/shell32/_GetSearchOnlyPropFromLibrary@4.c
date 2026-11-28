/*
 * XREFs of _GetSearchOnlyPropFromLibrary@4 @ 0x69CA4E82
 * Callers:
 *     ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218 (-ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsSearchOnlyLocation@@YGHPAUILocationDescription@@@Z @ 0x69B42AB3 (-IsSearchOnlyLocation@@YGHPAUILocationDescription@@@Z.c)
 *     _IPropertyStore_GetBool@12 @ 0x69CBA2CD (_IPropertyStore_GetBool@12.c)
 */

int __thiscall GetSearchOnlyPropFromLibrary(void *this)
{
  int v1; // ebx
  int v2; // edi
  unsigned int i; // ebx
  void *v6; // [esp+Ch] [ebp-10h] BYREF
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v8; // [esp+14h] [ebp-8h] BYREF

  v1 = 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)this + 48))(
         *(_DWORD *)(*(_DWORD *)this + 48),
         this,
         32,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6) < 0 )
    goto LABEL_5;
  IPropertyStore_GetBool(v6, (unsigned int)&PKEY_IsSearchOnlyItem, (int)&v7);
  if ( v7 )
    v1 = 3;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  if ( v1 == 1 )
  {
LABEL_5:
    v2 = 0;
    v8 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 52))(
           *(_DWORD *)(*(_DWORD *)this + 52),
           this,
           &v8) >= 0
      && v8 )
    {
      for ( i = 0; i < v8; ++i )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)this + 56))(
               *(_DWORD *)(*(_DWORD *)this + 56),
               this,
               i,
               &v7) >= 0 )
        {
          if ( IsSearchOnlyLocation(v7) )
            ++v2;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
      }
      if ( v2 == v8 )
        return 3;
      else
        return (v2 != 0) + 1;
    }
  }
  return v1;
}
