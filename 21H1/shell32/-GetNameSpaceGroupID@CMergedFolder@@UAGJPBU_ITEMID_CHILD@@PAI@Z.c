/*
 * XREFs of ?GetNameSpaceGroupID@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAI@Z @ 0x69B63A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CMergedFolder::GetNameSpaceGroupID(
        struct CMergedFldrNamespace *ecx0,
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  int result; // eax
  struct CMergedFldrNamespace *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = ecx0;
  result = -2147024809;
  if ( a3 && a4 )
  {
    result = CMergedFolder::_GetSubPidl((CMergedFolder *)((char *)this - 8), a3, 0, 0, 0, 0, &v5);
    if ( result >= 0 )
      *a4 = *((_DWORD *)v5 + 7);
  }
  return result;
}
