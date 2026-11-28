/*
 * XREFs of ?GetAt@CBitBucketPropertyStore@@UAGJKPAU_tagpropertykey@@@Z @ 0x69AF2E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBitBucketPropertyStore::GetAt(
        CBitBucketPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int result; // eax
  int v4; // [esp-8h] [ebp-Ch]

  if ( a2 >= 6 )
    return -2147024809;
  result = 0;
  v4 = 5;
  _mm_lfence();
  qmemcpy(a3, *(&off_69827934 + a2), 4 * v4);
  return result;
}
