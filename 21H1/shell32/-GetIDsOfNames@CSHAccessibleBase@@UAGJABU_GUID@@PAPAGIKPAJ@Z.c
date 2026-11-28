/*
 * XREFs of ?GetIDsOfNames@CSHAccessibleBase@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CB1B80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z @ 0x69CB2527 (-s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z.c)
 */

int __userpurge CSHAccessibleBase::GetIDsOfNames@<eax>(
        struct ITypeInfo **a1@<edi>,
        CSHAccessibleBase *this,
        const struct _GUID *a3,
        unsigned __int16 **a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  int TypeInfo; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned __int16 **, unsigned int, int *); // ecx
  size_t v10; // [esp-4h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-4h]
  const struct _GUID *v14; // [esp+4h] [ebp-4h]

  LODWORD(v10) = 4 * a5;
  memset(a7, 0, v10);
  TypeInfo = -2147352575;
  if ( IsEqualGUID(v11, v13) || IsEqualGUID(v12, v14) )
  {
    TypeInfo = 0;
    if ( !*((_DWORD *)this + 4) )
      TypeInfo = CSHAccessibleBase::s_accLoadTypeInfo(a1);
    if ( TypeInfo >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **, unsigned int, int *))(**((_DWORD **)this + 4) + 40);
      return v8(v8, *((_DWORD *)this + 4), a4, a5, a7);
    }
  }
  return TypeInfo;
}
