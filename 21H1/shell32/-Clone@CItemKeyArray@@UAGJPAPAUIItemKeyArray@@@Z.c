/*
 * XREFs of ?Clone@CItemKeyArray@@UAGJPAPAUIItemKeyArray@@@Z @ 0x69AC30D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 */

int __stdcall CItemKeyArray::Clone(CItemKeyArray *this, struct IItemKeyArray **ppv)
{
  return CreateItemKeyArray((void **)ppv);
}
