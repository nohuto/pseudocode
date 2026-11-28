/*
 * XREFs of ?OnGetCategoryDescription@CDetailCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82390
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z @ 0x69A81A46 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A822E0 (-OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 */

HRESULT __thiscall CDetailCategorizer::OnGetCategoryDescription(
        CDetailCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int Ptr; // edi
  int v4; // eax
  void *v5; // ecx
  void *v7; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  if ( a2 == -10 )
    return CBaseCategorizer::OnGetCategoryDescription(this, (void *)0xFFFFFFF6, a3);
  Ptr = -2147024809;
  v4 = *(_DWORD *)(*((_DWORD *)this + 28) + 4);
  if ( *(_DWORD *)(v4 + 4 * a2) )
  {
    Ptr = CHashTable<ICategoryDescription,unsigned short>::GetPtr(
            (CDetailCategorizer *)((char *)this + 116),
            *(unsigned __int8 **)(v4 + 4 * a2),
            (unsigned __int8 *)&v7);
    if ( Ptr >= 0 )
    {
      v5 = v7;
      *a3 = (struct ICategoryDescription *)v7;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    }
  }
  return Ptr;
}
