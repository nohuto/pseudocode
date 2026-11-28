/*
 * XREFs of ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AAEJPAUIDataObject@@G@Z @ 0x69C5D6CA
 * Callers:
 *     ?Initialize@CFileGroupDescriptorReader@@QAEJPAUIDataObject@@@Z @ 0x69C5CCC0 (-Initialize@CFileGroupDescriptorReader@@QAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFileGroupDescriptorReader::_GetDataWithAspectFallback(
        CFileGroupDescriptorReader *this,
        struct IDataObject *a2,
        unsigned __int16 a3)
{
  BOOL v4; // eax
  int v5; // edx
  IDataObject_vtbl *v6; // eax
  unsigned int v8[2]; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  v8[1] = 0;
  LOWORD(v8[0]) = a3;
  v11 = 1;
  v4 = *((_DWORD *)this + 6) == 4;
  v10 = -1;
  v9 = v4 + 3;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, CFileGroupDescriptorReader *))a2->GetData)(
         a2->GetData,
         a2,
         v8,
         this);
  if ( v5 < 0 )
  {
    v6 = a2->__vftable;
    v9 = 1;
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, CFileGroupDescriptorReader *))v6->GetData)(
           v6->GetData,
           a2,
           v8,
           this);
    if ( v5 >= 0 )
      *((_DWORD *)this + 5) = v9;
  }
  else
  {
    *((_DWORD *)this + 5) = v9;
  }
  return v5;
}
