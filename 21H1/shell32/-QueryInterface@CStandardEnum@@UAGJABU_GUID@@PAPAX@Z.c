/*
 * XREFs of ?QueryInterface@CStandardEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBC910
 * Callers:
 *     ?Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z @ 0x69CBC740 (-Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CStandardEnum::QueryInterface(CStandardEnum *this, const struct _GUID *a2, void **a3)
{
  CStandardEnum *v3; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v5, savedregs) )
    v3 = this;
  else
    v3 = IsEqualGUID(v6, savedregsa) != 0 ? this : 0;
  *a3 = v3;
  if ( v3 )
  {
    ++*((_DWORD *)this + 1);
    return 0;
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
