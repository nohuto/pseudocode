/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x101D5076
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumObjects@@@Z @ 0x101D50F0 (-Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumObjects@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumUnknown@@@Z @ 0x101D5110 (-Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumUnknown@@@Z.c)
 * Callees:
 *     ??0CEnumerableObjectCollection@@IAE@HI@Z @ 0x100A5940 (--0CEnumerableObjectCollection@@IAE@HI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z @ 0x101D5277 (-InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z.c)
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
