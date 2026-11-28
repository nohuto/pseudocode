/*
 * XREFs of ?QueryInterface@CRelatedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD0B10
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CRelatedItem::QueryInterface(CRelatedItem *this, const struct _GUID *a2, void **a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-8h]
  const struct _GUID *v10; // [esp+4h] [ebp-8h]

  v3 = 0;
  *a3 = 0;
  if ( !IsEqualGUID(v5, v8) && !IsEqualGUID(v6, v9) && !IsEqualGUID(v7, v10) )
    return -2147467262;
  *a3 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  return v3;
}
