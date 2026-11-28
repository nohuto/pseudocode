/*
 * XREFs of ?UShortSub@@YGJGGPAG@Z @ 0x1022269E
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10221D7A (-HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge UShortSub@<eax>(
        unsigned __int16 a1@<cx>,
        __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 *a4)
{
  __int16 v4; // dx
  unsigned int result; // eax

  if ( a1 < 8u )
    v4 = -1;
  else
    v4 = a1 - 8;
  result = a1 < 8u ? 0x80070216 : 0;
  *a2 = v4;
  return result;
}
