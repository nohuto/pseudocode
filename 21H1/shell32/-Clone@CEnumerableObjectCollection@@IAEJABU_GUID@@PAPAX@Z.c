/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x69A2026C
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumObjects@@@Z @ 0x69A202F0 (-Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumObjects@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumUnknown@@@Z @ 0x69A20310 (-Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CEnumerableObjectCollection@@IAE@HI@Z @ 0x699647CD (--0CEnumerableObjectCollection@@IAE@HI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z @ 0x69A20E59 (-InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z.c)
 */

int __thiscall CEnumerableObjectCollection::Clone(CEnumerableObjectCollection *this, const struct _GUID *a2, void **a3)
{
  struct CEnumerableObjectCollection *v3; // edi
  int v5; // ebx
  CEnumerableObjectCollection *v6; // eax

  v3 = 0;
  *a3 = 0;
  v5 = -2147024882;
  v6 = (CEnumerableObjectCollection *)operator new(0x28u);
  if ( v6 )
    v3 = CEnumerableObjectCollection::CEnumerableObjectCollection(v6, *((_DWORD *)this + 4), *((_DWORD *)this + 5));
  if ( v3 )
  {
    v5 = CEnumerableObjectCollection::InitializeClone(this, v3);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, struct CEnumerableObjectCollection *, const struct _GUID *, void **))v3)(
             **(_DWORD **)v3,
             v3,
             a2,
             a3);
    (*(void (__thiscall **)(_DWORD, struct CEnumerableObjectCollection *))(*(_DWORD *)v3 + 8))(
      *(_DWORD *)(*(_DWORD *)v3 + 8),
      v3);
  }
  return v5;
}
