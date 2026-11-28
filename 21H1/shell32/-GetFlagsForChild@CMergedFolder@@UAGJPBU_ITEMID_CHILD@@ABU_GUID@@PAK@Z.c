/*
 * XREFs of ?GetFlagsForChild@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAK@Z @ 0x69B63A20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::GetFlagsForChild(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  CMergedFolder *v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-18h]
  const struct _GUID *v9; // [esp+4h] [ebp-14h]
  struct CMergedFldrNamespace *v10; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 v11; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  v5 = -2147024809;
  *a4 = 0;
  v6 = (CMergedFolder *)((char *)this - 8);
  while ( CMergedFolder::_GetSubPidl(v6, a2, v4, 0, &v11, 0, &v10) >= 0 )
  {
    if ( IsEqualGUID(v8, v9) )
    {
      if ( (v11 & 1) != 0 )
        *a4 |= 1u;
      return 0;
    }
    v6 = (CMergedFolder *)((char *)this - 8);
    ++v4;
  }
  return v5;
}
