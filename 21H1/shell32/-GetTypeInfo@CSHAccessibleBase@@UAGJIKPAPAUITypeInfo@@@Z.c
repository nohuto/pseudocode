/*
 * XREFs of ?GetTypeInfo@CSHAccessibleBase@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CB1C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z @ 0x69CB2527 (-s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z.c)
 */

int __userpurge CSHAccessibleBase::GetTypeInfo@<eax>(
        struct ITypeInfo **a1@<edi>,
        CSHAccessibleBase *this,
        unsigned int a3,
        unsigned int a4,
        struct ITypeInfo **a5)
{
  int TypeInfo; // edi
  struct ITypeInfo *v7; // edx

  if ( !a5 )
    return -2147467261;
  if ( a3 )
    return -2147352565;
  TypeInfo = 0;
  *a5 = 0;
  if ( *((_DWORD *)this + 4) || (TypeInfo = CSHAccessibleBase::s_accLoadTypeInfo(a1), TypeInfo >= 0) )
  {
    v7 = (struct ITypeInfo *)*((_DWORD *)this + 4);
    *a5 = v7;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct ITypeInfo *))v7->AddRef)(v7->AddRef, v7);
  }
  return TypeInfo;
}
