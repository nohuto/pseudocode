/*
 * XREFs of ?GetPropertyFilter@CItemStoreFilter@@UAGJPAU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69946F70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CItemStoreFilter::GetPropertyFilter(
        RTL_SRWLOCK *this,
        struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  struct IFilterCondition *Ptr; // ecx
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+4h] [ebp-8h]

  AcquireSRWLockShared(this + 4);
  qmemcpy(a2, &this[11], sizeof(struct _tagpropertykey));
  Ptr = (struct IFilterCondition *)this[16].Ptr;
  *a3 = Ptr;
  if ( Ptr )
    (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)Ptr + 4))(
      *(_DWORD *)(*(_DWORD *)Ptr + 4),
      Ptr);
  ReleaseSRWLockShared(this + 4);
  v4 = 0;
  if ( !*a3 && !a2->pid && IsEqualGUID(v6, v7) )
    return -2147467259;
  return v4;
}
