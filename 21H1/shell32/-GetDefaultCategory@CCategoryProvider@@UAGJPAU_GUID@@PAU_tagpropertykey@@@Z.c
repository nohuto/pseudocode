/*
 * XREFs of ?GetDefaultCategory@CCategoryProvider@@UAGJPAU_GUID@@PAU_tagpropertykey@@@Z @ 0x69A81850
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

BOOL __stdcall CCategoryProvider::GetDefaultCategory(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _tagpropertykey *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  const struct _GUID *v6; // [esp+4h] [ebp-Ch]
  const struct _GUID *v7; // [esp+4h] [ebp-Ch]

  *a2 = *(struct _GUID *)((char *)this + 24);
  qmemcpy(a3, (char *)this + 40, sizeof(struct _tagpropertykey));
  return IsEqualGUID(v4, v6) && IsEqualGUID(v5, v7);
}
