/*
 * XREFs of ?OnGetItemCategory@CRatingsCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC (-_GetRatingBucketIndex@@YGHI@Z.c)
 *     ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24 (-_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CRatingsCategorizer::OnGetItemCategory(
        CRatingsCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  unsigned int v7; // [esp+0h] [ebp-20h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-1Ch]
  PROPVARIANT propvarIn; // [esp+Ch] [ebp-14h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  inited = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             &PKEY_Rating,
             &propvarIn);
  if ( inited >= 0 )
  {
    inited = 0;
    if ( PropVariantToUInt32WithDefault(&propvarIn, 0) )
    {
      _GetRatingBucketIndex(v6);
      inited = _InitPropVariantFromRating(v7, v8);
    }
    else
    {
      a4->vt = 19;
      a4->lVal = -10;
    }
    PropVariantClear(&propvarIn);
  }
  return inited;
}
